#pragma once

#include <adwaita.h>

#include "adw-action-row.h"

G_BEGIN_DECLS

#define SC_TYPE_RGB_COLOR_ROW (sc_rgb_color_row_get_type ())

G_DECLARE_FINAL_TYPE (ScRgbColorRow, sc_rgb_color_row, SC, RGB_COLOR_ROW, AdwActionRow)

G_END_DECLS
