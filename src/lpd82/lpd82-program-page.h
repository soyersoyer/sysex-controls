#pragma once

#include <adwaita.h>

#include "ak-program-page.h"

G_BEGIN_DECLS

#define LPD82_TYPE_PROGRAM_PAGE (lpd82_program_page_get_type ())

G_DECLARE_FINAL_TYPE (Lpd82ProgramPage, lpd82_program_page, LPD82, PROGRAM_PAGE, AkProgramPage)

G_END_DECLS
