#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define LPD82_TYPE_PAD_PAGE (lpd82_pad_page_get_type ())

G_DECLARE_FINAL_TYPE (Lpd82PadPage, lpd82_pad_page, LPD82, PAD_PAGE, ScNavigationPage)

G_END_DECLS
