/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CClassInfoC1EPKc=0x080467e8 _ZN10CClassInfoD1Ev=0x080467f8 */
#include "CIOSObject.h"

CClassInfo::CClassInfo(const char *name)
{
    mName = name;
}

CClassInfo::~CClassInfo()
{
    mName = 0;
}
