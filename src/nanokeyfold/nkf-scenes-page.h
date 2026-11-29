#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define NKF_TYPE_SCENES_PAGE (nkf_scenes_page_get_type ())

G_DECLARE_FINAL_TYPE (NkfScenesPage, nkf_scenes_page, NKF, SCENES_PAGE, ScNavigationPage)

G_END_DECLS
