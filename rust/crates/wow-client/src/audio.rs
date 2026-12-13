//! Streams authentic WoW Classic 1.14.2 background music straight from CASC via rodio.

use rodio::{Decoder, OutputStream, OutputStreamHandle, Sink, Source};
use std::io::Cursor;
use wow_casc::CascArchive;

pub struct AudioPlayer {
    _stream: OutputStream,
    handle: OutputStreamHandle,
    sink: Sink,
    current_track: String,
    music_muted: bool,
    sfx_muted: bool,
}

impl AudioPlayer {
    pub fn new() -> Option<Self> {
        let (stream, handle) = OutputStream::try_default().ok()?;
        let sink = Sink::try_new(&handle).ok()?;
        sink.set_volume(0.32);
        Some(Self {
            _stream: stream,
            handle,
            sink,
            current_track: String::new(),
            music_muted: false,
            sfx_muted: false,
        })
    }

    pub fn toggle_music(&mut self) -> bool {
        self.music_muted = !self.music_muted;
        self.sink.set_volume(if self.music_muted { 0.0 } else { 0.32 });
        !self.music_muted
    }

    pub fn toggle_sfx(&mut self) -> bool {
        self.sfx_muted = !self.sfx_muted;
        !self.sfx_muted
    }

    pub fn play_sfx(&self, casc: &CascArchive, paths: &[&str]) {
        if self.sfx_muted {
            return;
        }
        for p in paths {
            if let Ok(bytes) = casc.read_by_path(p) {
                if let Ok(source) = Decoder::new(Cursor::new(bytes)) {
                    if let Ok(sfx_sink) = Sink::try_new(&self.handle) {
                        sfx_sink.set_volume(0.55);
                        sfx_sink.append(source);
                        sfx_sink.detach();
                        return;
                    }
                }
            }
        }
    }

    pub fn play_button_click(&self, casc: &CascArchive) {
        self.play_sfx(casc, &["Sound\\Interface\\iUiInterfaceButtonA.ogg"]);
    }

    pub fn play_select_target(&self, casc: &CascArchive) {
        self.play_sfx(casc, &["Sound\\Interface\\iSelectTarget.ogg"]);
    }

    pub fn play_clear_target(&self, casc: &CascArchive) {
        self.play_sfx(casc, &["Sound\\Interface\\uEscapeScreenClose.ogg"]);
    }

    pub fn play_level_up(&self, casc: &CascArchive) {
        self.play_sfx(
            casc,
            &["Sound\\Interface\\LevelUp.ogg", "Sound\\Spells\\LevelUp.ogg"],
        );
    }

    pub fn play_login_theme(&mut self, casc: &CascArchive) {
        self.play_first(
            casc,
            "login",
            &[
                "Sound\\Music\\GlueScreenMusic\\wow_main_theme.mp3",
                "Sound\\Music\\GlueScreenMusic\\BCCredits_Lament_of_the_Highborne.mp3",
            ],
            &[53223, 53183],
        );
    }

    pub fn play_elwynn_theme(&mut self, casc: &CascArchive) {
        self.play_first(
            casc,
            "elwynn",
            &[
                "Sound\\Music\\ZoneMusic\\Forest\\DayForest01.mp3",
                "Sound\\Music\\ZoneMusic\\Forest\\DayForest02.mp3",
                "Sound\\Music\\ZoneMusic\\Forest\\DayForest03.mp3",
            ],
            &[53186, 53189],
        );
    }

    pub fn play_zone_music(&mut self, casc: &CascArchive, area_name: &str, map_name: &str) {
        let lower = area_name.to_ascii_lowercase();
        if lower.contains("stormwind") {
            self.play_first(
                casc,
                "stormwind",
                &[
                    "Sound\\Music\\CityMusic\\Stormwind\\stormwind_intro-moment.mp3",
                    "Sound\\Music\\ZoneMusic\\Forest\\DayForest01.mp3",
                ],
                &[53186],
            );
        } else if lower.contains("ironforge") || lower.contains("dun morogh") || lower.contains("kharanos") {
            self.play_first(
                casc,
                "ironforge",
                &[
                    "Sound\\Music\\CityMusic\\Ironforge\\IronForge Intro.mp3",
                    "Sound\\Music\\CityMusic\\Ironforge\\IronForge Walking 01.mp3",
                    "Sound\\Music\\ZoneMusic\\Mountain\\DayMountain01.mp3",
                ],
                &[53186],
            );
        } else if lower.contains("orgrimmar") || lower.contains("durotar") || map_name == "Kalimdor" {
            self.play_first(
                casc,
                "orgrimmar",
                &[
                    "Sound\\Music\\CityMusic\\Orgrimmar\\orgrimmar_intro-moment.mp3",
                    "Sound\\Music\\CityMusic\\Orgrimmar\\orgrimmar01-zone.mp3",
                    "Sound\\Music\\ZoneMusic\\BarrenDry\\DayBarrenDry01.mp3",
                ],
                &[53186],
            );
        } else {
            self.play_elwynn_theme(casc);
        }
    }

    fn play_first(&mut self, casc: &CascArchive, tag: &str, paths: &[&str], fallback_fdids: &[u32]) {
        if self.current_track == tag {
            return;
        }
        let mut raw = None;
        for p in paths {
            if let Ok(bytes) = casc.read_by_path(p) {
                raw = Some(bytes);
                break;
            }
        }
        if raw.is_none() {
            for &id in fallback_fdids {
                if let Ok(bytes) = casc.read_by_fdid(id) {
                    raw = Some(bytes);
                    break;
                }
            }
        }
        let Some(bytes) = raw else {
            return;
        };
        let Ok(source) = Decoder::new(Cursor::new(bytes)) else {
            return;
        };
        self.sink.stop();
        self.sink.append(source.repeat_infinite());
        self.sink.play();
        self.current_track = tag.to_string();
    }
}
