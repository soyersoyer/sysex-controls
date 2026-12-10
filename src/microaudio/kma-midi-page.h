#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define KMA_TYPE_MIDI_PAGE (kma_midi_page_get_type ())

G_DECLARE_FINAL_TYPE (KmaMidiPage, kma_midi_page, KMA, MIDI_PAGE, ScNavigationPage)

G_END_DECLS
