#pragma once

#include <adwaita.h>

#include "korg-scene-page.h"

G_BEGIN_DECLS

#define NKF_TYPE_GLOBAL_PAGE (nkf_global_page_get_type ())

G_DECLARE_FINAL_TYPE (NkfGlobalPage, nkf_global_page, NKF, GLOBAL_PAGE, KorgScenePage)

G_END_DECLS
