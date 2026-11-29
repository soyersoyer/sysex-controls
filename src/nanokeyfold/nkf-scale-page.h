#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define NKF_TYPE_SCALE_PAGE (nkf_scale_page_get_type ())

G_DECLARE_FINAL_TYPE (NkfScalePage, nkf_scale_page, NKF, SCALE_PAGE, ScNavigationPage)

G_END_DECLS
