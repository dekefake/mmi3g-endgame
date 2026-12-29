/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CQdbJob.h"

int CQdbJobBackup::execute()
{
    if (m_abort)
        return cancelBackup();
    return backup();
}
