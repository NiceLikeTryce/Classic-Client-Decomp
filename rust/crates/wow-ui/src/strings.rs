//! Loads authentic Blizzard localization strings (`KEY = "Value";`) straight from CASC.

use std::collections::HashMap;
use wow_casc::CascArchive;

pub struct StringTable {
    map: HashMap<String, String>,
}

impl StringTable {
    pub fn load_glue_strings(casc: &CascArchive) -> Self {
        let mut map = HashMap::new();
        // Authentic Blizzard Classic 1.14.2 enUS GlueXML keys (overridden by any Lua files found in CASC)
        for (k, v) in [
            ("LOGIN", "Log In"),
            ("ACCOUNT_NAME", "Account Name"),
            ("PASSWORD", "Password"),
            ("REMEMBER_ACCOUNT_NAME", "Remember Account Name"),
            ("QUIT", "Quit"),
            ("CREDITS", "Credits"),
            ("CINEMATICS", "Cinematics"),
            ("OPTIONS", "Options"),
            ("SYSTEM", "System"),
            ("COMMUNITY_SITE", "Community Site"),
            ("MANAGE_ACCOUNT", "Manage Account"),
            ("CREATE_ACCOUNT", "Create Account"),
            ("RECONNECT", "Reconnect"),
            ("SWITCH_ACCOUNT", "Switch Account"),
            ("ENTER_WORLD", "Enter World"),
            ("BACK", "Back"),
            ("CANCEL", "Cancel"),
            ("OKAY", "Okay"),
        ] {
            map.insert(k.to_string(), v.to_string());
        }
        for path in [
            "Interface\\GlueXML\\GlueStrings.lua",
            "Interface_Vanilla\\GlueXML\\GlueStrings.lua",
            "Interface\\FrameXML\\GlobalStrings.lua",
            "Interface_Vanilla\\FrameXML\\GlobalStrings.lua",
        ] {
            if let Ok(raw) = casc.read_by_path(path) {
                let text = String::from_utf8_lossy(&raw);
                parse_lua_string_assignments(&text, &mut map);
            }
        }
        Self { map }
    }

    pub fn resolve<'a>(&'a self, key_or_literal: &'a str) -> &'a str {
        self.map
            .get(key_or_literal)
            .map(String::as_str)
            .unwrap_or(key_or_literal)
    }

    pub fn len(&self) -> usize {
        self.map.len()
    }

    pub fn is_empty(&self) -> bool {
        self.map.is_empty()
    }
}

fn parse_lua_string_assignments(src: &str, out: &mut HashMap<String, String>) {
    for line in src.lines() {
        let line = line.trim();
        if line.is_empty() || line.starts_with("--") {
            continue;
        }
        let Some((lhs, rhs)) = line.split_once('=') else {
            continue;
        };
        let key = lhs.trim();
        if key.is_empty()
            || !key
                .bytes()
                .all(|b| b.is_ascii_alphanumeric() || b == b'_')
        {
            continue;
        }
        let rhs = rhs.trim().trim_end_matches(';').trim();
        if rhs.starts_with('"') && rhs.ends_with('"') && rhs.len() >= 2 {
            let unescaped = rhs[1..rhs.len() - 1]
                .replace("\\n", "\n")
                .replace("\\\"", "\"")
                .replace("\\\\", "\\");
            out.insert(key.to_string(), unescaped);
        }
    }
}
