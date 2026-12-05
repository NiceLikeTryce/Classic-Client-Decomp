#include "wow/ui.h"

namespace wow {

f32 compute_ui_pixel_scale(f32 screen_height_px, f32 ui_scale) {
    if (screen_height_px <= 0.0f) {
        return 1.0f;
    }
    f32 s = ui_scale <= 0.0f ? kDefaultUiScale : ui_scale;
    return (768.0f / screen_height_px) * s;
}

} // namespace wow
