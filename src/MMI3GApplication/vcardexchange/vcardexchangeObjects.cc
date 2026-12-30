/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN10CAdbActionD1Ev=0x088a08a0 _ZN10CAdbActionD0Ev=0x088a08c0 _ZN10CAdbActionD2Ev=0x088a0880 _ZTV10CAdbAction=0x096905e8 _ZN14CStartupActionD1Ev=0x088a617c _ZN14CStartupActionD0Ev=0x088a619c _ZTV14CStartupAction=0x096914cc _ZN16CStartViewActionD1Ev=0x088a61c8 _ZN16CStartViewActionD0Ev=0x088a61e8 _ZTV16CStartViewAction=0x096914e8 _ZN17CViewWindowActionD1Ev=0x088a6214 _ZN17CViewWindowActionD0Ev=0x088a6234 _ZTV17CViewWindowAction=0x09691504 _ZN19CStartSpellerActionD1Ev=0x088a6260 _ZN19CStartSpellerActionD0Ev=0x088a6280 _ZTV19CStartSpellerAction=0x09691520 _ZN24CSpellerRemoveCharActionD1Ev=0x088a6314 _ZN24CSpellerRemoveCharActionD0Ev=0x088a6334 _ZTV24CSpellerRemoveCharAction=0x09691558 _ZN18CImportVCardActionD1Ev=0x088a6360 _ZN18CImportVCardActionD0Ev=0x088a6390 _ZTV18CImportVCardAction=0x09691574 _ZN18CExportVCardActionD1Ev=0x088a6414 _ZN18CExportVCardActionD0Ev=0x088a6450 _ZTV18CExportVCardAction=0x096915ac _ZN18CAddressbookActionD2Ev=0x08879dc4 _ZN8SAIdListD1Ev=0x08788060 _ZN9CHBStringD1Ev=0x08077774 */
#include "vcardexchangeObjects.h"

CAdbAction::~CAdbAction()
{
}

CStartupAction::~CStartupAction()
{
}

CStartViewAction::~CStartViewAction()
{
}

CViewWindowAction::~CViewWindowAction()
{
}

CStartSpellerAction::~CStartSpellerAction()
{
}

CSpellerRemoveCharAction::~CSpellerRemoveCharAction()
{
}

CImportVCardAction::~CImportVCardAction()
{
}

CExportVCardAction::~CExportVCardAction()
{
}
