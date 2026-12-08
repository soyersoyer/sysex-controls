#pragma once

#include <adwaita.h>

#include "korg-book.h"

G_BEGIN_DECLS

#define KMA_TYPE_BOOK (kma_book_get_type ())

G_DECLARE_FINAL_TYPE (KmaBook, kma_book, KMA, BOOK, KorgBook)

G_END_DECLS
