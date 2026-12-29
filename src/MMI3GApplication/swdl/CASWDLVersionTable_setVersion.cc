/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CASWDownloadCtrlDataContainerClient.h"

int indexOfName(const int *versions, const CHBString &name) __asm__("FUN_08613e98");
void removeVersion(int *versions, int index) __asm__("FUN_0868b2a0");
int insertVersion(int *versions, const CHBString &name, const CASWDLVersion &version) __asm__("FUN_0868b2b8");

struct SVersionTable {
    int m_0;
    int m_versions[1];
};

void CASWDLVersionTable::setVersion(const CHBString &name, const CASWDLVersion &version)
{
    int *versions = ((SVersionTable *)this)->m_versions;
    int index = indexOfName(versions, name);
    if (index != -1)
        removeVersion(versions, index);
    insertVersion(versions, name, version);
}
