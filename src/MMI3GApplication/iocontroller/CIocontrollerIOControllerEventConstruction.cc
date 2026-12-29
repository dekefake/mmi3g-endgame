/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CIocontrollerIOControllerEvent=0x096a5eec _ZN18CIOControllerEventD2Ev=0x088d5788 _ZN30CIocontrollerIOControllerEventD1Ev=0x088d5b1c _ZN30CIocontrollerIOControllerEventD0Ev=0x088d5b3c _ZdlPv=0x0807e414 */

#pragma interface

class CIOControllerEvent {
public:
    virtual ~CIOControllerEvent();
};

class CIocontrollerIOControllerEvent : public CIOControllerEvent {
public:
    virtual ~CIocontrollerIOControllerEvent();
};

CIocontrollerIOControllerEvent::~CIocontrollerIOControllerEvent()
{
}
