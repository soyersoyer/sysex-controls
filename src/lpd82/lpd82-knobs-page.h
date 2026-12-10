#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define LPD82_TYPE_KNOBS_PAGE (lpd82_knobs_page_get_type ())

G_DECLARE_FINAL_TYPE (Lpd82KnobsPage, lpd82_knobs_page, LPD82, KNOBS_PAGE, ScNavigationPage)

G_END_DECLS
