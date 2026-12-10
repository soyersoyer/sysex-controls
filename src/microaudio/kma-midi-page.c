#include "kma-midi-page.h"

struct _KmaMidiPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (KmaMidiPage, kma_midi_page, SC_TYPE_NAVIGATION_PAGE)

static void
kma_midi_page_class_init (KmaMidiPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/microaudio/kma-midi-page.ui");
}

static void
kma_midi_page_init (KmaMidiPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
