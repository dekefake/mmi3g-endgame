/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV10CMmeConfig=0x094feda8 _ZN9CHBStringD1Ev=0x08077774 _ZN14CMmeConfigDataD1Ev=0x083e769c _ZN10CMmeConfigD1Ev=0x083e7740 _ZN10CMmeConfigD0Ev=0x083e76c4 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CMmeConfigData {
public:
    ~CMmeConfigData();

    int m_0;
};

class CMmeConfig {
public:
    virtual ~CMmeConfig();

private:
    CMmeConfigData m_4;
    int m_8[5];
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
    CHBString m_60;
    CHBString m_64;
    int m_68[3];
    CHBString m_80;
};

CMmeConfig::~CMmeConfig()
{
}
