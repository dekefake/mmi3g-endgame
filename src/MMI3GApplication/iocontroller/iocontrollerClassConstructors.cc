/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CIocontrollerBase1C2Ev=0x088d57b8 _ZTV30CIocontrollerIOControllerEvent=0x096a5eec _ZN30CIocontrollerIOControllerEventC1Ev=0x088d5818 */

#pragma interface

class CIocontrollerBase1 {
public:
    CIocontrollerBase1();
    virtual void vf0();
};

class CIocontrollerIOControllerEvent : public CIocontrollerBase1 {
public:
    CIocontrollerIOControllerEvent();
    virtual void vf0();
};
CIocontrollerIOControllerEvent::CIocontrollerIOControllerEvent()
{
}
