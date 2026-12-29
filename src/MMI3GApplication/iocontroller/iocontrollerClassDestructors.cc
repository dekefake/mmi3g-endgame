/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV33CIOControllerNotificationConsumer=0x096a58e0 _ZN33CIOControllerNotificationConsumerD0Ev=0x088d5518 _ZN23CIocontrollerDtorBaseA1D2Ev=0x080753b4 _ZN23CIocontrollerDtorBaseB1D2Ev=0x09181ab4 _ZdlPv=0x0807e414 */

#pragma interface

class CIocontrollerDtorBaseA1 {
public:
    virtual ~CIocontrollerDtorBaseA1();
    virtual void vf0();
    int m_pad[4];
};

class CIocontrollerDtorBaseB1 {
public:
    virtual ~CIocontrollerDtorBaseB1();
};

class CIOControllerNotificationConsumer : public CIocontrollerDtorBaseA1, public CIocontrollerDtorBaseB1 {
public:
    virtual ~CIOControllerNotificationConsumer();
};
CIOControllerNotificationConsumer::~CIOControllerNotificationConsumer()
{
}
