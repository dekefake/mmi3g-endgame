/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
#include "Ctemicphonebookapi.h"

const char *Ctemicphonebookapi::getVersion()
{
    return m_connection ? m_connection->c_str() : 0;
}
