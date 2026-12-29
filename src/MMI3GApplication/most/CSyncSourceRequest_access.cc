/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CGSyncSinkSRM.h"

void CSyncSourceRequest::setInternal(int internal)
{
    m_internal = internal;
}
