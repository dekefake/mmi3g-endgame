/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class SSinkNamesEntry;

class CSinkNames {
public:
    SSinkNamesEntry &doNameAt(int index) const __asm__("FUN_0873a930");
    const CHBString &nameAt(int index) const __asm__("FUN_0873a968");
};

class SSinkNamesEntry {
public:
    int m_0;
    CHBString m_4;
};

const CHBString &CSinkNames::nameAt(int index) const
{
    return doNameAt(index).m_4;
}
