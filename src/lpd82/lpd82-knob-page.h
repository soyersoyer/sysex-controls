#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define LPD82_TYPE_KNOB_PAGE (lpd82_knob_page_get_type ())

G_DECLARE_FINAL_TYPE (Lpd82KnobPage, lpd82_knob_page, LPD82, KNOB_PAGE, ScNavigationPage)

G_END_DECLS
