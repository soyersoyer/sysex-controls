#include "lpd82-pad-page.h"

struct _Lpd82PadPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (Lpd82PadPage, lpd82_pad_page, SC_TYPE_NAVIGATION_PAGE)

static void
lpd82_pad_page_class_init (Lpd82PadPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/lpd82/lpd82-pad-page.ui");
}

static void
lpd82_pad_page_init (Lpd82PadPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
