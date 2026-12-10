#pragma once

#include <adwaita.h>

#include "korg-scene-page.h"

G_BEGIN_DECLS

#define KMA_TYPE_GLOBAL_PAGE (kma_global_page_get_type ())

G_DECLARE_FINAL_TYPE (KmaGlobalPage, kma_global_page, KMA, GLOBAL_PAGE, KorgScenePage)

G_END_DECLS
