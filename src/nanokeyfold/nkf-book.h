#pragma once

#include <adwaita.h>

#include "korg-book.h"

G_BEGIN_DECLS

#define NKF_TYPE_BOOK (nkf_book_get_type ())

G_DECLARE_FINAL_TYPE (NkfBook, nkf_book, NKF, BOOK, KorgBook)

G_END_DECLS
