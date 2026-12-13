//! Exact WoW CLayoutFrame coordinate & anchor solver.
//!
//! Coordinate system matches Blizzard's native 1024x768 virtual UI space
//! (or dynamic 768-height scaled space, `ui_height = 768.0`, `ui_width = 768.0 * aspect`),
//! where (0, 0) is BOTTOM-LEFT and (+X, +Y) is RIGHT/UP.

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub enum AnchorPoint {
    TopLeft,
    Top,
    TopRight,
    Left,
    #[default]
    Center,
    Right,
    BottomLeft,
    Bottom,
    BottomRight,
}

impl AnchorPoint {
    pub fn parse(s: &str) -> Option<Self> {
        match s.trim().to_ascii_uppercase().as_str() {
            "TOPLEFT" => Some(Self::TopLeft),
            "TOP" => Some(Self::Top),
            "TOPRIGHT" => Some(Self::TopRight),
            "LEFT" => Some(Self::Left),
            "CENTER" => Some(Self::Center),
            "RIGHT" => Some(Self::Right),
            "BOTTOMLEFT" => Some(Self::BottomLeft),
            "BOTTOM" => Some(Self::Bottom),
            "BOTTOMRIGHT" => Some(Self::BottomRight),
            _ => None,
        }
    }

    /// Fractional `(u, v)` within a rect where `(0, 0)` is BottomLeft and `(1, 1)` is TopRight.
    pub fn uv(self) -> (f32, f32) {
        match self {
            Self::BottomLeft => (0.0, 0.0),
            Self::Bottom => (0.5, 0.0),
            Self::BottomRight => (1.0, 0.0),
            Self::Left => (0.0, 0.5),
            Self::Center => (0.5, 0.5),
            Self::Right => (1.0, 0.5),
            Self::TopLeft => (0.0, 1.0),
            Self::Top => (0.5, 1.0),
            Self::TopRight => (1.0, 1.0),
        }
    }
}

#[derive(Debug, Clone)]
pub struct Anchor {
    pub point: AnchorPoint,
    pub relative_to: Option<String>,
    pub relative_point: AnchorPoint,
    pub x: f32,
    pub y: f32,
}

#[derive(Debug, Clone, Copy, Default)]
pub struct Rect {
    pub left: f32,
    pub bottom: f32,
    pub right: f32,
    pub top: f32,
}

impl Rect {
    pub fn width(self) -> f32 {
        (self.right - self.left).max(0.0)
    }

    pub fn height(self) -> f32 {
        (self.top - self.bottom).max(0.0)
    }

    pub fn point_pos(self, p: AnchorPoint) -> (f32, f32) {
        let (u, v) = p.uv();
        (
            self.left + u * (self.right - self.left),
            self.bottom + v * (self.top - self.bottom),
        )
    }
}

/// Resolve a frame's rect in WoW bottom-left UI coordinates from its anchors and explicit size.
pub fn resolve_rect(
    anchors: &[Anchor],
    explicit_w: Option<f32>,
    explicit_h: Option<f32>,
    parent_rect: Rect,
    lookup: &dyn Fn(&str) -> Option<Rect>,
) -> Rect {
    if anchors.is_empty() {
        let w = explicit_w.unwrap_or_else(|| parent_rect.width());
        let h = explicit_h.unwrap_or_else(|| parent_rect.height());
        return Rect {
            left: parent_rect.left,
            bottom: parent_rect.bottom,
            right: parent_rect.left + w,
            top: parent_rect.bottom + h,
        };
    }

    let mut left: Option<f32> = None;
    let mut right: Option<f32> = None;
    let mut center_x: Option<f32> = None;
    let mut bottom: Option<f32> = None;
    let mut top: Option<f32> = None;
    let mut center_y: Option<f32> = None;

    for a in anchors {
        let rel_rect = a
            .relative_to
            .as_deref()
            .and_then(lookup)
            .unwrap_or(parent_rect);
        let (rx, ry) = rel_rect.point_pos(a.relative_point);
        let tx = rx + a.x;
        let ty = ry + a.y;

        match a.point {
            AnchorPoint::TopLeft | AnchorPoint::Left | AnchorPoint::BottomLeft => left = Some(tx),
            AnchorPoint::TopRight | AnchorPoint::Right | AnchorPoint::BottomRight => {
                right = Some(tx)
            }
            AnchorPoint::Top | AnchorPoint::Center | AnchorPoint::Bottom => center_x = Some(tx),
        }
        match a.point {
            AnchorPoint::BottomLeft | AnchorPoint::Bottom | AnchorPoint::BottomRight => {
                bottom = Some(ty)
            }
            AnchorPoint::TopLeft | AnchorPoint::Top | AnchorPoint::TopRight => top = Some(ty),
            AnchorPoint::Left | AnchorPoint::Center | AnchorPoint::Right => center_y = Some(ty),
        }
    }

    let (l, r) = match (left, right, center_x, explicit_w) {
        (Some(l), Some(r), _, _) => (l, r),
        (Some(l), None, _, Some(w)) => (l, l + w),
        (None, Some(r), _, Some(w)) => (r - w, r),
        (None, None, Some(cx), Some(w)) => (cx - w * 0.5, cx + w * 0.5),
        (Some(l), None, Some(cx), None) => (l, l + (cx - l) * 2.0),
        (None, Some(r), Some(cx), None) => (r - (r - cx) * 2.0, r),
        (Some(l), None, None, None) => (l, l),
        (None, Some(r), None, None) => (r, r),
        (None, None, Some(cx), None) => (cx, cx),
        (None, None, None, Some(w)) => (parent_rect.left, parent_rect.left + w),
        (None, None, None, None) => (parent_rect.left, parent_rect.right),
    };

    let (b, t) = match (bottom, top, center_y, explicit_h) {
        (Some(b), Some(t), _, _) => (b, t),
        (Some(b), None, _, Some(h)) => (b, b + h),
        (None, Some(t), _, Some(h)) => (t - h, t),
        (None, None, Some(cy), Some(h)) => (cy - h * 0.5, cy + h * 0.5),
        (Some(b), None, Some(cy), None) => (b, b + (cy - b) * 2.0),
        (None, Some(t), Some(cy), None) => (t - (t - cy) * 2.0, t),
        (Some(b), None, None, None) => (b, b),
        (None, Some(t), None, None) => (t, t),
        (None, None, Some(cy), None) => (cy, cy),
        (None, None, None, Some(h)) => (parent_rect.bottom, parent_rect.bottom + h),
        (None, None, None, None) => (parent_rect.bottom, parent_rect.top),
    };

    Rect {
        left: l,
        bottom: b,
        right: r,
        top: t,
    }
}
