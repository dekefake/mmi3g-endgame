/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CtemicscpapiD2Ev=0x089ec67c _ZN18CtemicphonebookapiD0Ev=0x092308ac _ZN9CHBStringD1Ev=0x08077774 _ZTV18Ctemicphonebookapi=0x099ea4e4 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBString.h"

class Ctemicscpapi {
public:
    virtual ~Ctemicscpapi();

private:
    int m_4[34];
};

class Ctemicphonebookapi : public Ctemicscpapi {
public:
    virtual ~Ctemicphonebookapi();

private:
    CHBString *m_140;
    CHBString *m_144;
    CHBString *m_148;
};

Ctemicphonebookapi::~Ctemicphonebookapi()
{
    delete m_140;
    delete m_144;
    delete m_148;
}
