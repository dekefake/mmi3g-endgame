/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CIOControllerEventC2ERK14CIoctrlMessage=0x088d57b8 _ZN30CIocontrollerIOControllerEventC1ERK14CIoctrlMessage=0x088d5818 _ZTV30CIocontrollerIOControllerEvent=0x096a5eec */

#pragma interface

void *operator new(unsigned size) throw();

class CIoctrlMessage;

class CIOControllerEvent {
public:
    CIOControllerEvent(const CIoctrlMessage &data);
    virtual ~CIOControllerEvent();
    virtual void eventSlot2();
    virtual void send();

private:
    int m_4[9];
};

class CIocontrollerIOControllerEvent : public CIOControllerEvent {
public:
    CIocontrollerIOControllerEvent(const CIoctrlMessage &data);
    virtual ~CIocontrollerIOControllerEvent();
};

CIocontrollerIOControllerEvent::CIocontrollerIOControllerEvent(const CIoctrlMessage &data) : CIOControllerEvent(data)
{
}

CIocontrollerIOControllerEvent *createCIocontrollerIOControllerEvent(const CIoctrlMessage &data) __asm__("FUN_088d583c");

CIocontrollerIOControllerEvent *createCIocontrollerIOControllerEvent(const CIoctrlMessage &data)
{
    return new CIocontrollerIOControllerEvent(data);
}

void sendCIocontrollerIOControllerEvent(const CIoctrlMessage &data) __asm__("FUN_088d5874");

void sendCIocontrollerIOControllerEvent(const CIoctrlMessage &data)
{
    createCIocontrollerIOControllerEvent(data)->send();
}
