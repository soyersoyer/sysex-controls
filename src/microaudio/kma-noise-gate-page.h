#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define KMA_TYPE_NOISE_GATE_PAGE (kma_noise_gate_page_get_type ())

G_DECLARE_FINAL_TYPE (KmaNoiseGatePage, kma_noise_gate_page, KMA, NOISE_GATE_PAGE, ScNavigationPage)

G_END_DECLS
