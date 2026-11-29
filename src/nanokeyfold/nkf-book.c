#include "nkf-book.h"

#include "nkf-arpeggiator-page.h"
#include "nkf-button-page.h"
#include "nkf-global-page.h"
#include "nkf-key-page.h"
#include "nkf-keyboard-page.h"
#include "nkf-keys-page.h"
#include "nkf-power-management-page.h"
#include "nkf-scale-page.h"
#include "nkf-scene-page.h"
#include "nkf-scenes-page.h"
#include "nkf-touch-cc-page.h"
#include "nkf-touch-keyboard-page.h"
#include "nkf-touch-pitch-mod-page.h"

struct _NkfBook
{
  KorgBook parent_instance;
};

G_DEFINE_FINAL_TYPE (NkfBook, nkf_book, KORG_TYPE_BOOK)

static void
nkf_book_class_init (NkfBookClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/nanokeyfold/nkf-book.ui");
}

static void
nkf_book_init (NkfBook *self)
{
  const uint8_t dev_id[4] = {0x00, 0x01, 0x6a, 0x00};
  korg_book_set_dev_id (KORG_BOOK (self), dev_id);
  korg_book_set_proto (KORG_BOOK (self), KORG_PROTO_NANO_STUDIO);

  g_type_ensure (NKF_TYPE_ARPEGGIATOR_PAGE);
  g_type_ensure (NKF_TYPE_BUTTON_PAGE);
  g_type_ensure (NKF_TYPE_GLOBAL_PAGE);
  g_type_ensure (NKF_TYPE_KEY_PAGE);
  g_type_ensure (NKF_TYPE_KEYBOARD_PAGE);
  g_type_ensure (NKF_TYPE_KEYS_PAGE);
  g_type_ensure (NKF_TYPE_POWER_MANAGEMENT_PAGE);
  g_type_ensure (NKF_TYPE_SCALE_PAGE);
  g_type_ensure (NKF_TYPE_SCENE_PAGE);
  g_type_ensure (NKF_TYPE_SCENES_PAGE);
  g_type_ensure (NKF_TYPE_TOUCH_CC_PAGE);
  g_type_ensure (NKF_TYPE_TOUCH_KEYBOARD_PAGE);
  g_type_ensure (NKF_TYPE_TOUCH_PITCH_MOD_PAGE);

  gtk_widget_init_template (GTK_WIDGET (self));
}
