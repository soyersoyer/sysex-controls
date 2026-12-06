#include "lpd8-knob-page.h"

struct _Lpd8KnobPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (Lpd8KnobPage, lpd8_knob_page, SC_TYPE_NAVIGATION_PAGE)

static void
lpd8_knob_page_class_init (Lpd8KnobPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/lpd8/lpd8-knob-page.ui");
}

static void
lpd8_knob_page_init (Lpd8KnobPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
