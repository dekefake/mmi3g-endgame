/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN5SDataD1Ev=0x08928110 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class SData {
public:
    ~SData();

    char m_unused0[20];
    CHBString m_20;
    CHBString m_24;
};

SData::~SData()
{
}
