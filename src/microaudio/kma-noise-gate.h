#pragma once

#include <adwaita.h>

#include "sc-preferences-group.h"

G_BEGIN_DECLS

#define KMA_TYPE_NOISE_GATE (kma_noise_gate_get_type ())

G_DECLARE_FINAL_TYPE (KmaNoiseGate, kma_noise_gate, KMA, NOISE_GATE, ScPreferencesGroup)

G_END_DECLS
