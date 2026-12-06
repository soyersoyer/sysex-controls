#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define LPD8_TYPE_PAD_PAGE (lpd8_pad_page_get_type ())

G_DECLARE_FINAL_TYPE (Lpd8PadPage, lpd8_pad_page, LPD8, PAD_PAGE, ScNavigationPage)

G_END_DECLS
