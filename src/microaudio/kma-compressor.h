#pragma once

#include <adwaita.h>

#include "sc-preferences-group.h"

G_BEGIN_DECLS

#define KMA_TYPE_COMPRESSOR (kma_compressor_get_type ())

G_DECLARE_FINAL_TYPE (KmaCompressor, kma_compressor, KMA, COMPRESSOR, ScPreferencesGroup)

G_END_DECLS
