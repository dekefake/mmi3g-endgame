/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN11CMediaStateD1Ev=0x083d072c */
#include "CHBString.h"

class CMediaState {
public:
    ~CMediaState();

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

CMediaState::~CMediaState()
{
}
