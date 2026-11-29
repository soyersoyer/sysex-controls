#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define NKF_TYPE_TOUCH_PITCH_MOD_PAGE (nkf_touch_pitch_mod_page_get_type ())

G_DECLARE_FINAL_TYPE (NkfTouchPitchModPage, nkf_touch_pitch_mod_page, NKF, TOUCH_PITCH_MOD_PAGE, ScNavigationPage)

G_END_DECLS
