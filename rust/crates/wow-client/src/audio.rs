//! Streams authentic WoW Classic 1.14.2 background music straight from CASC via rodio.

use rodio::{Decoder, OutputStream, Sink, Source};
use std::io::Cursor;
use wow_casc::CascArchive;

pub struct AudioPlayer {
    _stream: OutputStream,
    sink: Sink,
    current_track: String,
}

impl AudioPlayer {
    pub fn new() -> Option<Self> {
        let (stream, handle) = OutputStream::try_default().ok()?;
        let sink = Sink::try_new(&handle).ok()?;
        sink.set_volume(0.35);
        Some(Self {
            _stream: stream,
            sink,
            current_track: String::new(),
        })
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
