#include "lpd82-pads-page.h"

struct _Lpd82PadsPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (Lpd82PadsPage, lpd82_pads_page, SC_TYPE_NAVIGATION_PAGE)

static void
lpd82_pads_page_class_init (Lpd82PadsPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/lpd82/lpd82-pads-page.ui");
}

static void
lpd82_pads_page_init (Lpd82PadsPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
