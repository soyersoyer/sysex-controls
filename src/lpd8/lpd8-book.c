#include "lpd8-book.h"

#include "lpd8-knob-page.h"
#include "lpd8-knob.h"
#include "lpd8-pad-page.h"
#include "lpd8-pad.h"
#include "lpd8-program-page.h"

struct _Lpd8Book
{
  AkBook parent_instance;
};

G_DEFINE_FINAL_TYPE (Lpd8Book, lpd8_book, AK_TYPE_BOOK)

static void
lpd8_book_class_init (Lpd8BookClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/lpd8/lpd8-book.ui");
}

static void
lpd8_book_init (Lpd8Book *self)
{
  ak_book_set_dev_id (AK_BOOK (self), 0x75);
  ak_book_set_query_cmd (AK_BOOK (self), AKAI_CMD_V1_QUERY);
  ak_book_set_recv_cmd (AK_BOOK (self), AKAI_CMD_V1_RECEIVE);
  ak_book_set_send_cmd (AK_BOOK (self), AKAI_CMD_V1_SEND);
  ak_book_set_sel_cmd (AK_BOOK (self), AKAI_CMD_SELECT);

  g_type_ensure (LPD8_TYPE_KNOB);
  g_type_ensure (LPD8_TYPE_KNOB_PAGE);
  g_type_ensure (LPD8_TYPE_PAD);
  g_type_ensure (LPD8_TYPE_PAD_PAGE);
  g_type_ensure (LPD8_TYPE_PROGRAM_PAGE);

  gtk_widget_init_template (GTK_WIDGET (self));
}
