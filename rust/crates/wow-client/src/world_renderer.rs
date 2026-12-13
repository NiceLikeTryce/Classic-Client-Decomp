//! Real 3D Azeroth World Renderer: authentic split-ADT terrain chunks + exact WMO building placements.

use bytemuck::{Pod, Zeroable};
use glam::{Mat4, Vec3};
use std::collections::HashMap;
use wgpu::util::DeviceExt;
use wow_casc::CascArchive;
use wow_formats::adt::{parse_adt, placement_world_matrix, AssetRef};
use wow_formats::blp::decode_blp2;
use wow_formats::wmo::{parse_wmo_group, parse_wmo_root, WmoTexRef};

const WORLD_SHADER_WGSL: &str = r#"
struct CameraUniform {
    view_proj: mat4x4<f32>,
};

@group(0) @binding(0) var<uniform> cam: CameraUniform;
@group(1) @binding(0) var t_tex: texture_2d<f32>;
@group(1) @binding(1) var s_tex: sampler;

struct VertexIn {
    @location(0) pos: vec3<f32>,
    @location(1) normal: vec3<f32>,
    @location(2) uv: vec2<f32>,
};

struct VertexOut {
    @builtin(position) clip_pos: vec4<f32>,
    @location(0) normal: vec3<f32>,
    @location(1) uv: vec2<f32>,
    @location(2) world_pos: vec3<f32>,
};

@vertex
fn vs_main(in: VertexIn) -> VertexOut {
    var out: VertexOut;
    out.clip_pos = cam.view_proj * vec4<f32>(in.pos, 1.0);
    out.normal = in.normal;
    out.uv = in.uv;
    out.world_pos = in.pos;
    return out;
}

@fragment
fn fs_main(in: VertexOut) -> @location(0) vec4<f32> {
    let texel = textureSample(t_tex, s_tex, in.uv);
    if (texel.a < 0.05) {
        discard;
    }
    let sun_dir = normalize(vec3<f32>(0.35, -0.45, 0.82));
    let ndl = max(dot(normalize(in.normal), sun_dir), 0.0);
    let shade = 0.42 + 0.58 * ndl;
    return vec4<f32>(texel.rgb * shade, 1.0);
}
"#;

#[repr(C)]
#[derive(Clone, Copy, Pod, Zeroable)]
struct WorldVertex {
    pos: [f32; 3],
    normal: [f32; 3],
    uv: [f32; 2],
}

#[repr(C)]
#[derive(Clone, Copy, Pod, Zeroable)]
struct CameraUniform {
    view_proj: [[f32; 4]; 4],
}

struct DrawMesh {
    vb: wgpu::Buffer,
    ib: wgpu::Buffer,
    index_count: u32,
    bind_group: wgpu::BindGroup,
}

pub struct WorldCamera {
    pub pos: Vec3,
    pub yaw: f32,
    pub pitch: f32,
}

impl WorldCamera {
    pub fn forward(&self) -> Vec3 {
        let cp = self.pitch.cos();
        Vec3::new(self.yaw.cos() * cp, self.yaw.sin() * cp, self.pitch.sin()).normalize()
    }

    pub fn right(&self) -> Vec3 {
        self.forward().cross(Vec3::Z).normalize_or(Vec3::X)
    }

    pub fn view_proj(&self, aspect: f32) -> Mat4 {
        let view = Mat4::look_at_rh(self.pos, self.pos + self.forward(), Vec3::Z);
        let proj = Mat4::perspective_rh(60.0f32.to_radians(), aspect.max(0.1), 0.5, 1600.0);
        proj * view
    }
}

pub struct WorldRenderer {
    pipeline: wgpu::RenderPipeline,
    camera_buffer: wgpu::Buffer,
    camera_bind_group: wgpu::BindGroup,
    depth_view: wgpu::TextureView,
    meshes: Vec<DrawMesh>,
    pub camera: WorldCamera,
}

impl WorldRenderer {
    /// Load authentic Elwynn Forest (`Azeroth_31_49` — Goldshire / Northshire / Stormwind outskirts)
    /// directly from CASC with exact MCNK terrain heights and exact MODF WMO placements.
    pub fn load_elwynn(
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        surface_format: wgpu::TextureFormat,
        size: (u32, u32),
        casc: &CascArchive,
    ) -> Option<Self> {
        let (width, height) = size;
        let root_raw = casc
            .read_by_path("World\\Maps\\Azeroth\\Azeroth_31_49.adt")
            .ok()?;
        let tex0_raw = casc
            .read_by_path("World\\Maps\\Azeroth\\Azeroth_31_49_tex0.adt")
            .ok();
        let obj0_raw = casc
            .read_by_path("World\\Maps\\Azeroth\\Azeroth_31_49_obj0.adt")
            .ok();
        let tile = parse_adt(&root_raw, tex0_raw.as_deref(), obj0_raw.as_deref()).ok()?;

        let cam_bgl = device.create_bind_group_layout(&wgpu::BindGroupLayoutDescriptor {
            label: Some("world-cam-bgl"),
            entries: &[wgpu::BindGroupLayoutEntry {
                binding: 0,
                visibility: wgpu::ShaderStages::VERTEX,
                ty: wgpu::BindingType::Buffer {
                    ty: wgpu::BufferBindingType::Uniform,
                    has_dynamic_offset: false,
                    min_binding_size: None,
                },
                count: None,
            }],
        });

        let tex_bgl = device.create_bind_group_layout(&wgpu::BindGroupLayoutDescriptor {
            label: Some("world-tex-bgl"),
            entries: &[
                wgpu::BindGroupLayoutEntry {
                    binding: 0,
                    visibility: wgpu::ShaderStages::FRAGMENT,
                    ty: wgpu::BindingType::Texture {
                        multisampled: false,
                        view_dimension: wgpu::TextureViewDimension::D2,
                        sample_type: wgpu::TextureSampleType::Float { filterable: true },
                    },
                    count: None,
                },
                wgpu::BindGroupLayoutEntry {
                    binding: 1,
                    visibility: wgpu::ShaderStages::FRAGMENT,
                    ty: wgpu::BindingType::Sampler(wgpu::SamplerBindingType::Filtering),
                    count: None,
                },
            ],
        });

        let sampler = device.create_sampler(&wgpu::SamplerDescriptor {
            label: Some("world-sampler"),
            address_mode_u: wgpu::AddressMode::Repeat,
            address_mode_v: wgpu::AddressMode::Repeat,
            mag_filter: wgpu::FilterMode::Linear,
            min_filter: wgpu::FilterMode::Linear,
            ..Default::default()
        });

        let shader = device.create_shader_module(wgpu::ShaderModuleDescriptor {
            label: Some("world-shader"),
            source: wgpu::ShaderSource::Wgsl(WORLD_SHADER_WGSL.into()),
        });

        let pl = device.create_pipeline_layout(&wgpu::PipelineLayoutDescriptor {
            label: Some("world-pl"),
            bind_group_layouts: &[&cam_bgl, &tex_bgl],
            push_constant_ranges: &[],
        });

        let pipeline = device.create_render_pipeline(&wgpu::RenderPipelineDescriptor {
            label: Some("world-pipeline"),
            layout: Some(&pl),
            vertex: wgpu::VertexState {
                module: &shader,
                entry_point: Some("vs_main"),
                buffers: &[wgpu::VertexBufferLayout {
                    array_stride: std::mem::size_of::<WorldVertex>() as wgpu::BufferAddress,
                    step_mode: wgpu::VertexStepMode::Vertex,
                    attributes: &wgpu::vertex_attr_array![
                        0 => Float32x3,
                        1 => Float32x3,
                        2 => Float32x2
                    ],
                }],
                compilation_options: Default::default(),
            },
            fragment: Some(wgpu::FragmentState {
                module: &shader,
                entry_point: Some("fs_main"),
                targets: &[Some(wgpu::ColorTargetState {
                    format: surface_format,
                    blend: Some(wgpu::BlendState::REPLACE),
                    write_mask: wgpu::ColorWrites::ALL,
                })],
                compilation_options: Default::default(),
            }),
            primitive: wgpu::PrimitiveState {
                cull_mode: None,
                ..Default::default()
            },
            depth_stencil: Some(wgpu::DepthStencilState {
                format: wgpu::TextureFormat::Depth32Float,
                depth_write_enabled: true,
                depth_compare: wgpu::CompareFunction::LessEqual,
                stencil: Default::default(),
                bias: Default::default(),
            }),
            multisample: wgpu::MultisampleState::default(),
            multiview: None,
            cache: None,
        });

        let fallback_grass =
            upload_tex(device, queue, &tex_bgl, &sampler, 1, 1, &[78, 118, 62, 255]);
        let mut fdid_tex_cache: HashMap<u32, wgpu::BindGroup> = HashMap::new();
        let mut path_tex_cache: HashMap<String, wgpu::BindGroup> = HashMap::new();

        // Group terrain chunks by base diffuse texture for fast batched GPU rendering
        let mut terrain_buckets: HashMap<u32, (Vec<WorldVertex>, Vec<u32>)> = HashMap::new();
        for ch in &tile.chunks {
            let (positions, normals, uvs, indices) = ch.build_mesh();
            let base_tid = ch.texture_ids.first().copied().unwrap_or(0);
            let fdid = tile
                .texture_fdids
                .get(base_tid as usize)
                .copied()
                .unwrap_or(0);
            let (vb_v, ib_v) = terrain_buckets.entry(fdid).or_default();
            let base_v = vb_v.len() as u32;
            for i in 0..positions.len() {
                vb_v.push(WorldVertex {
                    pos: positions[i],
                    normal: normals[i],
                    uv: [uvs[i][0] * 4.0, uvs[i][1] * 4.0],
                });
            }
            for idx in indices {
                ib_v.push(base_v + idx);
            }
        }

        let mut meshes = Vec::new();
        for (fdid, (verts, indices)) in terrain_buckets {
            if indices.is_empty() {
                continue;
            }
            let bg = if fdid != 0 {
                fdid_tex_cache
                    .entry(fdid)
                    .or_insert_with(|| {
                        casc.read_by_fdid(fdid)
                            .ok()
                            .and_then(|raw| decode_blp2(&raw).ok())
                            .map(|img| {
                                upload_tex(
                                    device, queue, &tex_bgl, &sampler, img.width, img.height,
                                    &img.rgba,
                                )
                            })
                            .unwrap_or_else(|| fallback_grass.clone())
                    })
                    .clone()
            } else {
                fallback_grass.clone()
            };
            meshes.push(create_draw_mesh(device, &verts, &indices, bg));
        }

        // Load real WMO buildings placed on this tile (up to 64 groups per building for snappy startup)
        for wp in &tile.wmos {
            let wmo_raw = match &wp.name_or_fdid {
                AssetRef::Path(p) => casc.read_by_path(p).ok(),
                AssetRef::FileDataId(id) => casc.read_by_fdid(*id).ok(),
            };
            let Some(wmo_raw) = wmo_raw else {
                continue;
            };
            let Ok(root) = parse_wmo_root(&wmo_raw) else {
                continue;
            };
            let world_mat = placement_world_matrix(wp.world_pos, wp.rotation_deg, wp.scale);

            let group_limit = root.num_groups.min(64) as usize;
            let mut wmo_buckets: HashMap<u8, (Vec<WorldVertex>, Vec<u32>)> = HashMap::new();
            for gi in 0..group_limit {
                let grp_raw = if let Some(&gfid) = root.group_fdids.get(gi) {
                    casc.read_by_fdid(gfid).ok()
                } else if let AssetRef::Path(p) = &wp.name_or_fdid {
                    let gp = format!(
                        "{}_{:03}.wmo",
                        p.trim_end_matches(".wmo").trim_end_matches(".WMO"),
                        gi
                    );
                    casc.read_by_path(&gp).ok()
                } else {
                    None
                };
                let Some(grp_raw) = grp_raw else {
                    continue;
                };
                let Ok(grp) = parse_wmo_group(&grp_raw) else {
                    continue;
                };
                for b in &grp.batches {
                    let start = b.index_start as usize;
                    let end = (start + b.index_count as usize).min(grp.indices.len());
                    if start >= end {
                        continue;
                    }
                    let (vb_v, ib_v) = wmo_buckets.entry(b.material_id).or_default();
                    for &vi in &grp.indices[start..end] {
                        let vi = vi as usize;
                        if vi >= grp.positions.len() {
                            continue;
                        }
                        let p = world_mat.transform_point3(grp.positions[vi]);
                        let n = grp
                            .normals
                            .get(vi)
                            .map(|&nv| world_mat.transform_vector3(nv).normalize_or(Vec3::Z))
                            .unwrap_or(Vec3::Z);
                        let uv = grp.uvs.get(vi).copied().unwrap_or_default();
                        let out_idx = vb_v.len() as u32;
                        vb_v.push(WorldVertex {
                            pos: p.to_array(),
                            normal: n.to_array(),
                            uv: uv.to_array(),
                        });
                        ib_v.push(out_idx);
                    }
                }
            }

            for (mat_id, (verts, indices)) in wmo_buckets {
                if indices.is_empty() {
                    continue;
                }
                let bg = match root.material_texture(mat_id as usize) {
                    Some(WmoTexRef::FileDataId(id)) => fdid_tex_cache
                        .entry(id)
                        .or_insert_with(|| {
                            casc.read_by_fdid(id)
                                .ok()
                                .and_then(|raw| decode_blp2(&raw).ok())
                                .map(|img| {
                                    upload_tex(
                                        device, queue, &tex_bgl, &sampler, img.width, img.height,
                                        &img.rgba,
                                    )
                                })
                                .unwrap_or_else(|| fallback_grass.clone())
                        })
                        .clone(),
                    Some(WmoTexRef::Path(p)) => path_tex_cache
                        .entry(p.to_ascii_uppercase())
                        .or_insert_with(|| {
                            casc.read_by_path(&p)
                                .ok()
                                .and_then(|raw| decode_blp2(&raw).ok())
                                .map(|img| {
                                    upload_tex(
                                        device, queue, &tex_bgl, &sampler, img.width, img.height,
                                        &img.rgba,
                                    )
                                })
                                .unwrap_or_else(|| fallback_grass.clone())
                        })
                        .clone(),
                    None => fallback_grass.clone(),
                };
                meshes.push(create_draw_mesh(device, &verts, &indices, bg));
            }
        }

        // Start camera overlooking Goldshire / Elwynn Forest facing Stormwind gates
        let camera = WorldCamera {
            pos: Vec3::new(-9320.0, 260.0, 145.0),
            yaw: 1.0,
            pitch: -0.18,
        };
        let aspect = width.max(1) as f32 / height.max(1) as f32;
        let cam_uniform = CameraUniform {
            view_proj: camera.view_proj(aspect).to_cols_array_2d(),
        };
        let camera_buffer = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
            label: Some("world-cam-ub"),
            contents: bytemuck::bytes_of(&cam_uniform),
            usage: wgpu::BufferUsages::UNIFORM | wgpu::BufferUsages::COPY_DST,
        });
        let camera_bind_group = device.create_bind_group(&wgpu::BindGroupDescriptor {
            label: Some("world-cam-bg"),
            layout: &cam_bgl,
            entries: &[wgpu::BindGroupEntry {
                binding: 0,
                resource: camera_buffer.as_entire_binding(),
            }],
        });

        let depth_view = create_depth(device, width, height);
        println!(
            "Loaded live 3D Elwynn Forest: {} GPU draw batches (256 terrain chunks + {} WMO buildings)",
            meshes.len(),
            tile.wmos.len()
        );

        Some(Self {
            pipeline,
            camera_buffer,
            camera_bind_group,
            depth_view,
            meshes,
            camera,
        })
    }

    pub fn resize(&mut self, device: &wgpu::Device, width: u32, height: u32) {
        self.depth_view = create_depth(device, width, height);
    }

    pub fn update_camera(&self, queue: &wgpu::Queue, width: u32, height: u32) {
        let aspect = width.max(1) as f32 / height.max(1) as f32;
        let u = CameraUniform {
            view_proj: self.camera.view_proj(aspect).to_cols_array_2d(),
        };
        queue.write_buffer(&self.camera_buffer, 0, bytemuck::bytes_of(&u));
    }

    pub fn render(&self, encoder: &mut wgpu::CommandEncoder, color_view: &wgpu::TextureView) {
        let mut pass = encoder.begin_render_pass(&wgpu::RenderPassDescriptor {
            label: Some("world-3d-pass"),
            color_attachments: &[Some(wgpu::RenderPassColorAttachment {
                view: color_view,
                resolve_target: None,
                ops: wgpu::Operations {
                    load: wgpu::LoadOp::Clear(wgpu::Color {
                        r: 0.36,
                        g: 0.56,
                        b: 0.82,
                        a: 1.0,
                    }),
                    store: wgpu::StoreOp::Store,
                },
            })],
            depth_stencil_attachment: Some(wgpu::RenderPassDepthStencilAttachment {
                view: &self.depth_view,
                depth_ops: Some(wgpu::Operations {
                    load: wgpu::LoadOp::Clear(1.0),
                    store: wgpu::StoreOp::Store,
                }),
                stencil_ops: None,
            }),
            timestamp_writes: None,
            occlusion_query_set: None,
        });

        pass.set_pipeline(&self.pipeline);
        pass.set_bind_group(0, &self.camera_bind_group, &[]);
        for m in &self.meshes {
            pass.set_bind_group(1, &m.bind_group, &[]);
            pass.set_vertex_buffer(0, m.vb.slice(..));
            pass.set_index_buffer(m.ib.slice(..), wgpu::IndexFormat::Uint32);
            pass.draw_indexed(0..m.index_count, 0, 0..1);
        }
    }
}

fn create_draw_mesh(
    device: &wgpu::Device,
    verts: &[WorldVertex],
    indices: &[u32],
    bind_group: wgpu::BindGroup,
) -> DrawMesh {
    let vb = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
        label: Some("world-vb"),
        contents: bytemuck::cast_slice(verts),
        usage: wgpu::BufferUsages::VERTEX,
    });
    let ib = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
        label: Some("world-ib"),
        contents: bytemuck::cast_slice(indices),
        usage: wgpu::BufferUsages::INDEX,
    });
    DrawMesh {
        vb,
        ib,
        index_count: indices.len() as u32,
        bind_group,
    }
}

fn create_depth(device: &wgpu::Device, width: u32, height: u32) -> wgpu::TextureView {
    let tex = device.create_texture(&wgpu::TextureDescriptor {
        label: Some("world-depth"),
        size: wgpu::Extent3d {
            width: width.max(1),
            height: height.max(1),
            depth_or_array_layers: 1,
        },
        mip_level_count: 1,
        sample_count: 1,
        dimension: wgpu::TextureDimension::D2,
        format: wgpu::TextureFormat::Depth32Float,
        usage: wgpu::TextureUsages::RENDER_ATTACHMENT,
        view_formats: &[],
    });
    tex.create_view(&wgpu::TextureViewDescriptor::default())
}

fn upload_tex(
    device: &wgpu::Device,
    queue: &wgpu::Queue,
    layout: &wgpu::BindGroupLayout,
    sampler: &wgpu::Sampler,
    width: u32,
    height: u32,
    rgba: &[u8],
) -> wgpu::BindGroup {
    let size = wgpu::Extent3d {
        width: width.max(1),
        height: height.max(1),
        depth_or_array_layers: 1,
    };
    let tex = device.create_texture(&wgpu::TextureDescriptor {
        label: Some("world-blp-tex"),
        size,
        mip_level_count: 1,
        sample_count: 1,
        dimension: wgpu::TextureDimension::D2,
        format: wgpu::TextureFormat::Rgba8UnormSrgb,
        usage: wgpu::TextureUsages::TEXTURE_BINDING | wgpu::TextureUsages::COPY_DST,
        view_formats: &[],
    });
    queue.write_texture(
        wgpu::TexelCopyTextureInfo {
            texture: &tex,
            mip_level: 0,
            origin: wgpu::Origin3d::ZERO,
            aspect: wgpu::TextureAspect::All,
        },
        rgba,
        wgpu::TexelCopyBufferLayout {
            offset: 0,
            bytes_per_row: Some(4 * size.width),
            rows_per_image: Some(size.height),
        },
        size,
    );
    let view = tex.create_view(&wgpu::TextureViewDescriptor::default());
    device.create_bind_group(&wgpu::BindGroupDescriptor {
        label: Some("world-blp-bg"),
        layout,
        entries: &[
            wgpu::BindGroupEntry {
                binding: 0,
                resource: wgpu::BindingResource::TextureView(&view),
            },
            wgpu::BindGroupEntry {
                binding: 1,
                resource: wgpu::BindingResource::Sampler(sampler),
            },
        ],
    })
}
