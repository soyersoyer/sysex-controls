#pragma once

#include <adwaita.h>

#include "sc-preferences-group.h"

G_BEGIN_DECLS

#define LPD8_TYPE_PAD (lpd8_pad_get_type ())

G_DECLARE_FINAL_TYPE (Lpd8Pad, lpd8_pad, LPD8, PAD, ScPreferencesGroup)

G_END_DECLS
