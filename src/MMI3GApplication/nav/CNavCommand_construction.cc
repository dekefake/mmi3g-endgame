/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListC1Ev=0x080642b0 _ZN5SDataC1Ev=0x08dafdcc */
#include "CHBString.h"
#include "CHBStringList.h"

class SData {
public:
    SData();

    CHBString m_0;
    CHBStringList m_4;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
};

SData::SData()
{
}
