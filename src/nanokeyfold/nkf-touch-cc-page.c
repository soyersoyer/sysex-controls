#include "nkf-touch-cc-page.h"

struct _NkfTouchCcPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (NkfTouchCcPage, nkf_touch_cc_page, SC_TYPE_NAVIGATION_PAGE)

static void
nkf_touch_cc_page_class_init (NkfTouchCcPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/nanokeyfold/nkf-touch-cc-page.ui");
}

static void
nkf_touch_cc_page_init (NkfTouchCcPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
