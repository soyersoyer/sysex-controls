#include "nkf-touch-pitch-mod-page.h"

struct _NkfTouchPitchModPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (NkfTouchPitchModPage, nkf_touch_pitch_mod_page, SC_TYPE_NAVIGATION_PAGE)

static void
nkf_touch_pitch_mod_page_class_init (NkfTouchPitchModPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/nanokeyfold/nkf-touch-pitch-mod-page.ui");
}

static void
nkf_touch_pitch_mod_page_init (NkfTouchPitchModPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
