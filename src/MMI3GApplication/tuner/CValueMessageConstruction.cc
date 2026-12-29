/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN13CProfileNamesD1Ev=0x08894b90 _ZN13CValueMessageD1Ev=0x091a1028 */
#include "CHBString.h"

class CProfileNames {
public:
    ~CProfileNames();

    int m_0;
};

class CValueMessage {
public:
    ~CValueMessage();

private:
    int m_0[2];
    CProfileNames m_8;
    int m_12[16];
    CHBString m_76;
};

CValueMessage::~CValueMessage()
{
}
