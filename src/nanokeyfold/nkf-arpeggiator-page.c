#include "nkf-arpeggiator-page.h"

struct _NkfArpeggiatorPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (NkfArpeggiatorPage, nkf_arpeggiator_page, SC_TYPE_NAVIGATION_PAGE)

static void
nkf_arpeggiator_page_class_init (NkfArpeggiatorPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/nanokeyfold/nkf-arpeggiator-page.ui");
}

static void
nkf_arpeggiator_page_init (NkfArpeggiatorPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
