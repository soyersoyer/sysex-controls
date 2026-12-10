#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define LPD8_TYPE_KNOB_PAGE (lpd8_knob_page_get_type ())

G_DECLARE_FINAL_TYPE (Lpd8KnobPage, lpd8_knob_page, LPD8, KNOB_PAGE, ScNavigationPage)

G_END_DECLS
