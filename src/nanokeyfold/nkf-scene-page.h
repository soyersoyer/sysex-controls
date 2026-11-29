#pragma once

#include <adwaita.h>

#include "korg-scene-page.h"

G_BEGIN_DECLS

#define NKF_TYPE_SCENE_PAGE (nkf_scene_page_get_type ())

G_DECLARE_FINAL_TYPE (NkfScenePage, nkf_scene_page, NKF, SCENE_PAGE, KorgScenePage)

G_END_DECLS
