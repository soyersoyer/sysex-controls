#include "kma-noise-gate-page.h"

struct _KmaNoiseGatePage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (KmaNoiseGatePage, kma_noise_gate_page, SC_TYPE_NAVIGATION_PAGE)

static void
kma_noise_gate_page_class_init (KmaNoiseGatePageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/microaudio/kma-noise-gate-page.ui");
}

static void
kma_noise_gate_page_init (KmaNoiseGatePage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
