#include "lpd82-knob-page.h"

struct _Lpd82KnobPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (Lpd82KnobPage, lpd82_knob_page, SC_TYPE_NAVIGATION_PAGE)

static void
lpd82_knob_page_class_init (Lpd82KnobPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/lpd82/lpd82-knob-page.ui");
}

static void
lpd82_knob_page_init (Lpd82KnobPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
