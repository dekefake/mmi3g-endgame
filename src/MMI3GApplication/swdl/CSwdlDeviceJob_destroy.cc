/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSwdlDeviceJobD0Ev=0x086dbbd0 _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN8CSwdlJobD2Ev=0x086dde90 _ZN9CHBStringD1Ev=0x08077774 _ZTV14CSwdlDeviceJob=0x095cc5e4 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBString.h"
#include "CHBStringList.h"

class CObject {
public:
    virtual ~CObject();
};

class CSwdlJob {
public:
    virtual ~CSwdlJob();

private:
    int m_4[10];
};

class CSwdlDeviceJob : public CSwdlJob {
public:
    virtual ~CSwdlDeviceJob();

private:
    CObject *m_44;
    int m_48[2];
    CHBStringList m_56;
    CHBString m_72;
    int m_76;
    CHBString m_80;
};

CSwdlDeviceJob::~CSwdlDeviceJob()
{
    if (m_44) {
        delete m_44;
        m_44 = 0;
    }
}
