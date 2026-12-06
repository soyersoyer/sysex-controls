#include "lpd8-pad-page.h"

struct _Lpd8PadPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (Lpd8PadPage, lpd8_pad_page, SC_TYPE_NAVIGATION_PAGE)

static void
lpd8_pad_page_class_init (Lpd8PadPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/lpd8/lpd8-pad-page.ui");
}

static void
lpd8_pad_page_init (Lpd8PadPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
