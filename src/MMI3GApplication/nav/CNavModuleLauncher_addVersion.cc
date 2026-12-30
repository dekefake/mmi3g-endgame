/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavModuleLauncher.h"

void setVersion(CNavModuleVersion *, const SNavVersionInfo *) __asm__("FUN_08f4bb14");

CNavModuleVersion *CNavModuleLauncher::addVersion(const SNavVersionInfo *info)
{
    if (m_moduleCount > 44)
        return 0;
    CNavModuleVersion *item = &m_versions[m_count];
    setVersion(&m_versions[m_count], info);
    m_count++;
    return item;
}
