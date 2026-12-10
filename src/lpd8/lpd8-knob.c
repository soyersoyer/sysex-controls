#include "lpd8-knob.h"

struct _Lpd8Knob
{
  ScPreferencesGroup parent_instance;
};

G_DEFINE_FINAL_TYPE (Lpd8Knob, lpd8_knob, SC_TYPE_PREFERENCES_GROUP)

static void
lpd8_knob_class_init (Lpd8KnobClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/lpd8/lpd8-knob.ui");
}

static void
lpd8_knob_init (Lpd8Knob *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
