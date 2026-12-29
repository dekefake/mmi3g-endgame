/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN17CInterfaceVersionD1Ev=0x08084da2 _ZN15CAMProfileEntryD1Ev=0x087ebbe4 */
#include "CHBString.h"

class CInterfaceVersion {
public:
    ~CInterfaceVersion();

    short m_0;
};

class CAMProfileEntry {
public:
    ~CAMProfileEntry();

private:
    short m_0;
    CInterfaceVersion m_2;
    int m_4[2];
    CHBString m_12;
};

CAMProfileEntry::~CAMProfileEntry()
{
}
