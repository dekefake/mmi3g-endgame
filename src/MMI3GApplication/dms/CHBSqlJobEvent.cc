/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN14CHBSqlJobEventC2ERKS_=0x083180ec _ZTV14CHBSqlJobEvent=0x09488798 */
#pragma interface

#include "CHBSqlJob.h"

CHBSqlJobEvent::CHBSqlJobEvent(const CHBSqlJobEvent &event)
    : m_client(event.m_client), m_id(event.m_id), m_result(event.m_result), m_message(event.m_message)
{
}
