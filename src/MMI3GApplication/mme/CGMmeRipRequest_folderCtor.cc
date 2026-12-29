/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CGMmeRipRequestC1Eyi=0x083e81ec _ZTV15CGMmeRipRequest=0x094fef9c */
#include "CGMmeRipRequest.h"

CGMmeRipRequest::CGMmeRipRequest(unsigned long long folderId, int folderMode)
    : m_type(RIPREQUESTTYPE_SET_DEST_BY_ID), m_mode(0), m_next(0)
{
    m_id = folderId;
    m_startMode = folderMode;
}
