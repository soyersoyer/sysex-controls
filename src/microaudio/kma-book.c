#include "kma-book.h"

#include "kma-compressor.h"
#include "kma-compressor-page.h"
#include "kma-filter-lfo-page.h"
#include "kma-filter-page.h"
#include "kma-filter-routing-page.h"
#include "kma-global-page.h"
#include "kma-midi-page.h"
#include "kma-noise-gate-page.h"
#include "kma-noise-gate.h"
#include "kma-routing-page.h"

struct _KmaBook
{
  KorgBook parent_instance;
};

G_DEFINE_FINAL_TYPE (KmaBook, kma_book, KORG_TYPE_BOOK)

static void
kma_book_class_init (KmaBookClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/microaudio/kma-book.ui");
}

static void
kma_book_init (KmaBook *self)
{
  const uint8_t kma_dev_id[4] = {0x00, 0x01, 0x75, 0x00};
  korg_book_set_dev_id (KORG_BOOK (self), kma_dev_id);
  korg_book_set_proto (KORG_BOOK (self), KORG_PROTO_MICRO);

  g_type_ensure (KMA_TYPE_COMPRESSOR);
  g_type_ensure (KMA_TYPE_COMPRESSOR_PAGE);
  g_type_ensure (KMA_TYPE_FILTER_LFO_PAGE);
  g_type_ensure (KMA_TYPE_FILTER_PAGE);
  g_type_ensure (KMA_TYPE_FILTER_ROUTING_PAGE);
  g_type_ensure (KMA_TYPE_GLOBAL_PAGE);
  g_type_ensure (KMA_TYPE_MIDI_PAGE);
  g_type_ensure (KMA_TYPE_NOISE_GATE_PAGE);
  g_type_ensure (KMA_TYPE_NOISE_GATE);
  g_type_ensure (KMA_TYPE_ROUTING_PAGE);

  gtk_widget_init_template (GTK_WIDGET (self));
}
