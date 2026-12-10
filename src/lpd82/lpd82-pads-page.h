#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define LPD82_TYPE_PADS_PAGE (lpd82_pads_page_get_type ())

G_DECLARE_FINAL_TYPE (Lpd82PadsPage, lpd82_pads_page, LPD82, PADS_PAGE, ScNavigationPage)

G_END_DECLS
