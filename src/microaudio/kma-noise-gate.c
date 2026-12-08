#include "kma-noise-gate.h"

struct _KmaNoiseGate
{
  ScPreferencesGroup parent_instance;
};

G_DEFINE_FINAL_TYPE (KmaNoiseGate, kma_noise_gate, SC_TYPE_PREFERENCES_GROUP)

static void
kma_noise_gate_class_init (KmaNoiseGateClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/microaudio/kma-noise-gate.ui");
}

static void
kma_noise_gate_init (KmaNoiseGate *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
