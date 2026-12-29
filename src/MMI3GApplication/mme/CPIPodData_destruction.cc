/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN5SDataD1Ev=0x0878f5e4 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class SData {
public:
    ~SData();

    char m_unused0[8];
    CHBString m_8;
    char m_unused12[4];
    CHBString m_16;
    char m_unused20[16];
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
    CHBString m_60;
};

SData::~SData()
{
}
