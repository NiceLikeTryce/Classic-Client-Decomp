//! Real 3D M2 model GPU renderer with exact bone skinning, depth buffer, and embedded M2Camera.

use bytemuck::{Pod, Zeroable};
use glam::{Mat4, Vec3, Vec4};
use wgpu::util::DeviceExt;
use wow_casc::CascArchive;
use wow_formats::blp::decode_blp2;
use wow_formats::m2::{parse_m2, parse_skin, M2Model, M2Skin};

const M2_SHADER_WGSL: &str = r#"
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
};

@vertex
fn vs_main(in: VertexIn) -> VertexOut {
    var out: VertexOut;
    out.clip_pos = cam.view_proj * vec4<f32>(in.pos, 1.0);
    out.normal = in.normal;
    out.uv = in.uv;
    return out;
}

@fragment
fn fs_main(in: VertexOut) -> @location(0) vec4<f32> {
    let texel = textureSample(t_tex, s_tex, in.uv);
    if (texel.a < 0.05) {
        discard;
    }
    let light_dir = normalize(vec3<f32>(0.4, 0.3, 0.85));
    let ndl = max(dot(normalize(in.normal), light_dir), 0.0);
    let shade = 0.55 + 0.45 * ndl;
    return vec4<f32>(texel.rgb * shade, texel.a);
}
"#;

#[repr(C)]
#[derive(Clone, Copy, Pod, Zeroable)]
struct M2GpuVertex {
    pos: [f32; 3],
    normal: [f32; 3],
    uv: [f32; 2],
}

#[repr(C)]
#[derive(Clone, Copy, Pod, Zeroable)]
struct CameraUniform {
    view_proj: [[f32; 4]; 4],
}

struct M2DrawBatch {
    index_start: u32,
    index_count: u32,
    bind_group: wgpu::BindGroup,
    additive: bool,
}

pub struct M2SceneRenderer {
    model: M2Model,
    pipeline_alpha: wgpu::RenderPipeline,
    pipeline_additive: wgpu::RenderPipeline,
    camera_buffer: wgpu::Buffer,
    camera_bind_group: wgpu::BindGroup,
    vertex_buffer: wgpu::Buffer,
    index_buffer: wgpu::Buffer,
    depth_view: wgpu::TextureView,
    batches: Vec<M2DrawBatch>,
    cpu_verts: Vec<M2GpuVertex>,
}

impl M2SceneRenderer {
    pub fn load(
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        surface_format: wgpu::TextureFormat,
        size: (u32, u32),
        casc: &CascArchive,
        m2_path: &str,
        skin_path: &str,
    ) -> Option<Self> {
        let (width, height) = size;
        let m2_raw = casc.read_by_path(m2_path).ok()?;
        let model = parse_m2(&m2_raw).ok()?;
        let skin_raw = casc
            .read_by_path(skin_path)
            .ok()
            .or_else(|| model.skin_fdids.first().and_then(|&id| casc.read_by_fdid(id).ok()))?;
        let skin: M2Skin = parse_skin(&skin_raw).ok()?;

        let cam_bgl = device.create_bind_group_layout(&wgpu::BindGroupLayoutDescriptor {
            label: Some("m2-cam-bgl"),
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
            label: Some("m2-tex-bgl"),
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
            label: Some("m2-sampler"),
            address_mode_u: wgpu::AddressMode::Repeat,
            address_mode_v: wgpu::AddressMode::Repeat,
            mag_filter: wgpu::FilterMode::Linear,
            min_filter: wgpu::FilterMode::Linear,
            ..Default::default()
        });

        let shader = device.create_shader_module(wgpu::ShaderModuleDescriptor {
            label: Some("m2-shader"),
            source: wgpu::ShaderSource::Wgsl(M2_SHADER_WGSL.into()),
        });

        let pipeline_layout = device.create_pipeline_layout(&wgpu::PipelineLayoutDescriptor {
            label: Some("m2-pl"),
            bind_group_layouts: &[&cam_bgl, &tex_bgl],
            push_constant_ranges: &[],
        });

        let make_pipeline = |blend: wgpu::BlendState, depth_write: bool| {
            device.create_render_pipeline(&wgpu::RenderPipelineDescriptor {
                label: Some("m2-pipeline"),
                layout: Some(&pipeline_layout),
                vertex: wgpu::VertexState {
                    module: &shader,
                    entry_point: Some("vs_main"),
                    buffers: &[wgpu::VertexBufferLayout {
                        array_stride: std::mem::size_of::<M2GpuVertex>() as wgpu::BufferAddress,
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
                        blend: Some(blend),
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
                    depth_write_enabled: depth_write,
                    depth_compare: wgpu::CompareFunction::LessEqual,
                    stencil: Default::default(),
                    bias: Default::default(),
                }),
                multisample: wgpu::MultisampleState::default(),
                multiview: None,
                cache: None,
            })
        };

        let pipeline_alpha = make_pipeline(wgpu::BlendState::ALPHA_BLENDING, true);
        let pipeline_additive = make_pipeline(
            wgpu::BlendState {
                color: wgpu::BlendComponent {
                    src_factor: wgpu::BlendFactor::SrcAlpha,
                    dst_factor: wgpu::BlendFactor::One,
                    operation: wgpu::BlendOperation::Add,
                },
                alpha: wgpu::BlendComponent::OVER,
            },
            false,
        );

        let fallback_bg =
            upload_m2_tex(device, queue, &tex_bgl, &sampler, 1, 1, &[180, 180, 180, 255]);

        let mut tex_bgs = Vec::with_capacity(model.textures.len());
        for tdef in &model.textures {
            let loaded = tdef
                .file_data_id
                .and_then(|id| casc.read_by_fdid(id).ok())
                .or_else(|| {
                    if !tdef.filename.is_empty() {
                        casc.read_by_path(&tdef.filename).ok()
                    } else {
                        None
                    }
                })
                .and_then(|raw| decode_blp2(&raw).ok());
            if let Some(img) = loaded {
                tex_bgs.push(upload_m2_tex(
                    device, queue, &tex_bgl, &sampler, img.width, img.height, &img.rgba,
                ));
            } else {
                tex_bgs.push(fallback_bg.clone());
            }
        }

        let mut batches = Vec::with_capacity(skin.batches.len());
        for b in &skin.batches {
            let tex_idx = model
                .tex_lookup
                .get(b.texture_index as usize)
                .copied()
                .unwrap_or(0) as usize;
            let bg = tex_bgs.get(tex_idx).cloned().unwrap_or_else(|| fallback_bg.clone());
            let blend_mode = model
                .materials
                .get(b.material_index as usize)
                .map(|m| m.blending_mode)
                .unwrap_or(0);
            batches.push(M2DrawBatch {
                index_start: b.index_start,
                index_count: b.index_count,
                bind_group: bg,
                additive: matches!(blend_mode, 3 | 4),
            });
        }

        let cpu_verts: Vec<M2GpuVertex> = model
            .vertices
            .iter()
            .map(|v| M2GpuVertex {
                pos: v.pos.to_array(),
                normal: v.normal.to_array(),
                uv: v.uv0.to_array(),
            })
            .collect();

        let vertex_buffer = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
            label: Some("m2-vb"),
            contents: bytemuck::cast_slice(&cpu_verts),
            usage: wgpu::BufferUsages::VERTEX | wgpu::BufferUsages::COPY_DST,
        });
        let index_buffer = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
            label: Some("m2-ib"),
            contents: bytemuck::cast_slice(&skin.indices),
            usage: wgpu::BufferUsages::INDEX,
        });

        let cam_uniform = compute_camera_uniform(&model, width, height);
        let camera_buffer = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
            label: Some("m2-cam-ub"),
            contents: bytemuck::bytes_of(&cam_uniform),
            usage: wgpu::BufferUsages::UNIFORM | wgpu::BufferUsages::COPY_DST,
        });
        let camera_bind_group = device.create_bind_group(&wgpu::BindGroupDescriptor {
            label: Some("m2-cam-bg"),
            layout: &cam_bgl,
            entries: &[wgpu::BindGroupEntry {
                binding: 0,
                resource: camera_buffer.as_entire_binding(),
            }],
        });

        let depth_view = create_depth_view(device, width, height);

        Some(Self {
            model,
            pipeline_alpha,
            pipeline_additive,
            camera_buffer,
            camera_bind_group,
            vertex_buffer,
            index_buffer,
            depth_view,
            batches,
            cpu_verts,
        })
    }

    pub fn resize(&mut self, device: &wgpu::Device, queue: &wgpu::Queue, width: u32, height: u32) {
        self.depth_view = create_depth_view(device, width, height);
        let cam_uniform = compute_camera_uniform(&self.model, width, height);
        queue.write_buffer(&self.camera_buffer, 0, bytemuck::bytes_of(&cam_uniform));
    }

    /// Evaluate exact M2 bone hierarchy at `time_ms` and upload skinned vertices.
    pub fn update_animation(&mut self, queue: &wgpu::Queue, time_ms: u32) {
        let mats = self.model.compute_bone_matrices(0, time_ms);
        for (dst, v) in self.cpu_verts.iter_mut().zip(self.model.vertices.iter()) {
            let mut pos = Vec3::ZERO;
            let mut norm = Vec3::ZERO;
            let mut total_w = 0.0f32;
            for k in 0..4 {
                let w = v.bone_weights[k] as f32 / 255.0;
                if w <= 0.0 {
                    continue;
                }
                let bi = v.bone_indices[k] as usize;
                if let Some(m) = mats.get(bi) {
                    pos += m.transform_point3(v.pos) * w;
                    norm += m.transform_vector3(v.normal) * w;
                    total_w += w;
                }
            }
            if total_w > 0.001 {
                dst.pos = pos.to_array();
                dst.normal = norm.normalize_or_zero().to_array();
            } else {
                dst.pos = v.pos.to_array();
                dst.normal = v.normal.to_array();
            }
        }
        queue.write_buffer(&self.vertex_buffer, 0, bytemuck::cast_slice(&self.cpu_verts));
    }

    pub fn render(&self, encoder: &mut wgpu::CommandEncoder, color_view: &wgpu::TextureView) {
        let mut pass = encoder.begin_render_pass(&wgpu::RenderPassDescriptor {
            label: Some("m2-3d-pass"),
            color_attachments: &[Some(wgpu::RenderPassColorAttachment {
                view: color_view,
                resolve_target: None,
                ops: wgpu::Operations {
                    load: wgpu::LoadOp::Clear(wgpu::Color {
                        r: 0.02,
                        g: 0.03,
                        b: 0.05,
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

        pass.set_bind_group(0, &self.camera_bind_group, &[]);
        pass.set_vertex_buffer(0, self.vertex_buffer.slice(..));
        pass.set_index_buffer(self.index_buffer.slice(..), wgpu::IndexFormat::Uint32);

        // Draw opaque/alpha-blended geometry first, then additive glow/portal effects
        pass.set_pipeline(&self.pipeline_alpha);
        for b in self.batches.iter().filter(|b| !b.additive) {
            pass.set_bind_group(1, &b.bind_group, &[]);
            pass.draw_indexed(b.index_start..b.index_start + b.index_count, 0, 0..1);
        }

        pass.set_pipeline(&self.pipeline_additive);
        for b in self.batches.iter().filter(|b| b.additive) {
            pass.set_bind_group(1, &b.bind_group, &[]);
            pass.draw_indexed(b.index_start..b.index_start + b.index_count, 0, 0..1);
        }
    }
}

fn compute_camera_uniform(model: &M2Model, width: u32, height: u32) -> CameraUniform {
    let aspect = (width.max(1) as f32) / (height.max(1) as f32);
    let (eye, target, fov_v, near, far) = if let Some(c) = model.cameras.first() {
        // WoW M2 FoV is horizontal/diagonal; convert cleanly to vertical FoV
        let vfov = (c.fov_rad / aspect.max(1.0)).clamp(0.45, 1.35);
        (c.position_base, c.target_base, vfov, c.near_clip.max(0.1), c.far_clip.max(50.0))
    } else {
        (Vec3::new(4.0, 2.0, 1.0), Vec3::ZERO, 0.85, 0.1, 500.0)
    };
    let view = Mat4::look_at_rh(eye, target, Vec3::Z);
    let proj = Mat4::perspective_rh(fov_v, aspect, near, far);
    let vp = proj * view;
    let cols = vp.to_cols_array_2d();
    let _ = Vec4::ZERO;
    CameraUniform { view_proj: cols }
}

fn create_depth_view(device: &wgpu::Device, width: u32, height: u32) -> wgpu::TextureView {
    let tex = device.create_texture(&wgpu::TextureDescriptor {
        label: Some("m2-depth"),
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

fn upload_m2_tex(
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
        label: Some("m2-blp-tex"),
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
        label: Some("m2-blp-bg"),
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
