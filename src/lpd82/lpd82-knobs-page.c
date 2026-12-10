#include "lpd82-knobs-page.h"

struct _Lpd82KnobsPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (Lpd82KnobsPage, lpd82_knobs_page, SC_TYPE_NAVIGATION_PAGE)

static void
lpd82_knobs_page_class_init (Lpd82KnobsPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/lpd82/lpd82-knobs-page.ui");
}

static void
lpd82_knobs_page_init (Lpd82KnobsPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
