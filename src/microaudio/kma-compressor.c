#include "kma-compressor.h"

struct _KmaCompressor
{
  ScPreferencesGroup parent_instance;
};

G_DEFINE_FINAL_TYPE (KmaCompressor, kma_compressor, SC_TYPE_PREFERENCES_GROUP)

static void
kma_compressor_class_init (KmaCompressorClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/microaudio/kma-compressor.ui");
}

static void
kma_compressor_init (KmaCompressor *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
