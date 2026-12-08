#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define KMA_TYPE_COMPRESSOR_PAGE (kma_compressor_page_get_type ())

G_DECLARE_FINAL_TYPE (KmaCompressorPage, kma_compressor_page, KMA, COMPRESSOR_PAGE, ScNavigationPage)

G_END_DECLS
