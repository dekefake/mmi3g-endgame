/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV17CHBIODeviceStream=0x093d5828 _ZN17CHBIODeviceStreamD0Ev=0x0807c9e8 _ZN16CAudioDtorBaseA1D2Ev=0x08095a84 _ZTV28CTVTunerNotificationConsumer=0x097141b8 _ZN28CTVTunerNotificationConsumerD0Ev=0x089b1ba4 _ZN9CHBObjectD2Ev=0x080753b4 _ZN16CAudioDtorBaseB2D2Ev=0x091c1dc8 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBObject.h"

class CAudioDtorBaseA1 {
public:
    virtual ~CAudioDtorBaseA1();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

class CAudioDtorBaseB1 {
public:
    virtual void vf0();
};

class CHBIODeviceStream : public CAudioDtorBaseA1, public CAudioDtorBaseB1 {
public:
    virtual ~CHBIODeviceStream();
};

class CAudioDtorBaseB2 {
public:
    virtual ~CAudioDtorBaseB2();
};

class CTVTunerNotificationConsumer : public CHBObject, public CAudioDtorBaseB2 {
public:
    virtual ~CTVTunerNotificationConsumer();
    virtual void vf0();
};
CHBIODeviceStream::~CHBIODeviceStream()
{
}

CTVTunerNotificationConsumer::~CTVTunerNotificationConsumer()
{
}
