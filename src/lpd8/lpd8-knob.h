#pragma once

#include <adwaita.h>

#include "sc-preferences-group.h"

G_BEGIN_DECLS

#define LPD8_TYPE_KNOB (lpd8_knob_get_type ())

G_DECLARE_FINAL_TYPE (Lpd8Knob, lpd8_knob, LPD8, KNOB, ScPreferencesGroup)

G_END_DECLS
