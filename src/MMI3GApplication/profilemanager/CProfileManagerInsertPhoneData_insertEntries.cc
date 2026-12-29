/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CProfileManagerInsertPhoneData.h"

extern const CHBTraceInfo traceCProfileManagerInsertPhoneDataInsertEntries __asm__("d_09cfffac");
extern const char textCopyToStorageDAndDLimit[] __asm__("s_0968ec54");

void CProfileManagerInsertPhoneData::insertEntries()
{
    CHBTrace trace(&traceCProfileManagerInsertPhoneDataInsertEntries);
    trace.info(textCopyToStorageDAndDLimit, m_meStorageId, m_simStorageId, m_limit);
    m_step = 0;
    executeNextTransaction();
}
