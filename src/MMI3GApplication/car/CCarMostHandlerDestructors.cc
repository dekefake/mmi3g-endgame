/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN19CCarMostHandlerBaseD2Ev=0x0885c68c _ZN16CHBMessageStreamD1Ev=0x0807d524 _ZN13CCarMostBaseBD2Ev=0x08865c2c _ZN13CCarMostBaseCD2Ev=0x08872460 _ZN13CCarMostBaseDD2Ev=0x08879a7c _ZTV28CCarDriverAssistanceListener=0x0966fe4c _ZN28CCarDriverAssistanceListenerD0Ev=0x08859708 _ZN28CCarDriverAssistanceListenerD1Ev=0x088597b4 _ZTV27CCarDriverAssistanceStorage=0x096713cc _ZN27CCarDriverAssistanceStorageD0Ev=0x0885be88 _ZN27CCarDriverAssistanceStorageD1Ev=0x0885bef8 _ZTV19CCarKombiBAPHandler=0x0967394c _ZN19CCarKombiBAPHandlerD0Ev=0x08863178 _ZN19CCarKombiBAPHandlerD1Ev=0x08863234 _ZTV20CCarKombiCDEFHandler=0x09672838 _ZN20CCarKombiCDEFHandlerD0Ev=0x088602e4 _ZN20CCarKombiCDEFHandlerD1Ev=0x088603c4 _ZTV27CCarParkingSystemBAPHandler=0x0967a2ec _ZN27CCarParkingSystemBAPHandlerD0Ev=0x0886fc78 _ZN27CCarParkingSystemBAPHandlerD1Ev=0x0886fd04 _ZTV28CCarParkingSystemCDEFHandler=0x09678fb0 _ZN28CCarParkingSystemCDEFHandlerD0Ev=0x0886e030 _ZN28CCarParkingSystemCDEFHandlerD1Ev=0x0886e0e0 _ZTV22CCarSideViewBAPHandler=0x09678678 _ZN22CCarSideViewBAPHandlerD0Ev=0x0886bfe8 _ZN22CCarSideViewBAPHandlerD1Ev=0x0886c054 _ZTV31CCarSuspensionControlBAPHandler=0x0967ebf4 _ZN31CCarSuspensionControlBAPHandlerD0Ev=0x08877854 _ZN31CCarSuspensionControlBAPHandlerD1Ev=0x088778d4 */
#pragma interface

class CHBLogFuncBase {
public:
    void removeHandler(void *handler) __asm__("FUN_08c6e32c");
};

class CHBLogDevBase {
public:
    void removeFunctionHandler(void *handler) __asm__("FUN_08c6f068");
};

class CCarMostDevice : public CHBLogDevBase {
public:
    CHBLogFuncBase *prop1() __asm__("FUN_091e4402");
    CHBLogFuncBase *prop2() __asm__("FUN_091e4698");
    CHBLogFuncBase *prop3() __asm__("FUN_091e46c8");
    CHBLogFuncBase *prop4() __asm__("FUN_091e46f8");
    CHBLogFuncBase *prop5() __asm__("FUN_091e4770");
    CHBLogFuncBase *prop6() __asm__("FUN_091f371e");
    CHBLogFuncBase *prop7() __asm__("FUN_091f3732");
    CHBLogFuncBase *prop8() __asm__("FUN_091e457e");
    CHBLogFuncBase *prop9() __asm__("FUN_091e45a6");
    CHBLogFuncBase *prop10() __asm__("FUN_091e45e2");
    CHBLogFuncBase *prop11() __asm__("FUN_091e460a");
    CHBLogFuncBase *prop12() __asm__("FUN_091e4632");
    CHBLogFuncBase *prop13() __asm__("FUN_091e4646");
    CHBLogFuncBase *prop14() __asm__("FUN_091f38fe");
    CHBLogFuncBase *prop15() __asm__("FUN_091f3912");
    CHBLogFuncBase *prop16() __asm__("FUN_091f3926");
    CHBLogFuncBase *prop17() __asm__("FUN_091f393a");
    CHBLogFuncBase *prop18() __asm__("FUN_091f394e");
    CHBLogFuncBase *prop19() __asm__("FUN_091f3962");
    CHBLogFuncBase *prop20() __asm__("FUN_091f3976");
    CHBLogFuncBase *prop21() __asm__("FUN_091f398a");
    CHBLogFuncBase *prop22() __asm__("FUN_091f399e");
    CHBLogFuncBase *prop23() __asm__("FUN_091e44b6");
    CHBLogFuncBase *prop24() __asm__("FUN_091e44de");
    CHBLogFuncBase *prop25() __asm__("FUN_091e4728");
    CHBLogFuncBase *prop26() __asm__("FUN_091f384a");
    CHBLogFuncBase *prop27() __asm__("FUN_091f385e");
    CHBLogFuncBase *prop28() __asm__("FUN_091f3872");
    CHBLogFuncBase *prop29() __asm__("FUN_091f3886");
    CHBLogFuncBase *prop30() __asm__("FUN_091f389a");
    CHBLogFuncBase *prop31() __asm__("FUN_091e4506");
    CHBLogFuncBase *prop32() __asm__("FUN_091e466e");
    CHBLogFuncBase *prop33() __asm__("FUN_091e4740");
    CHBLogFuncBase *prop34() __asm__("FUN_091f79ec");
};

class CHBMessageStream {
public:
    ~CHBMessageStream();
    int m_0;
};

class CCarMostHandlerBase {
public:
    virtual ~CCarMostHandlerBase();
    int m_pad[5];
    CCarMostDevice *m_device;
    CCarMostDevice *m_auxDevice;
};

class CCarMostBaseB {
public:
    virtual ~CCarMostBaseB();
    int m_pad[5];
    CCarMostDevice *m_device;
    CCarMostDevice *m_auxDevice;
};

class CCarMostBaseC {
public:
    virtual ~CCarMostBaseC();
    int m_pad[5];
    CCarMostDevice *m_device;
    CCarMostDevice *m_auxDevice;
};

class CCarMostBaseD {
public:
    virtual ~CCarMostBaseD();
    int m_pad[5];
    CCarMostDevice *m_device;
    CCarMostDevice *m_auxDevice;
};

class CCarDriverAssistanceListener : public CCarMostHandlerBase {
public:
    virtual ~CCarDriverAssistanceListener();
    void cleanup() __asm__("FUN_088596a4");
    char m_pad32[48];
    CHBMessageStream m_80;
};

class CCarDriverAssistanceStorage : public CCarMostHandlerBase {
public:
    virtual ~CCarDriverAssistanceStorage();
    void cleanup() __asm__("FUN_0885be4c");
};

class CCarKombiBAPHandler : public CCarMostBaseB {
public:
    virtual ~CCarKombiBAPHandler();
    void cleanup() __asm__("FUN_08863120");
    char m_pad32[20];
    CHBMessageStream m_52;
};

class CCarKombiCDEFHandler : public CCarMostBaseB {
public:
    virtual ~CCarKombiCDEFHandler();
    void cleanup() __asm__("FUN_08860254");
};

class CCarParkingSystemBAPHandler : public CCarMostBaseC {
public:
    virtual ~CCarParkingSystemBAPHandler();
    void cleanup() __asm__("FUN_0886fc30");
    void *listener() __asm__("FUN_0886eab4");
};

class CCarParkingSystemCDEFHandler : public CCarMostBaseC {
public:
    virtual ~CCarParkingSystemCDEFHandler();
    void cleanup() __asm__("FUN_0886dfbc");
};

class CCarSideViewBAPHandler : public CCarMostBaseC {
public:
    virtual ~CCarSideViewBAPHandler();
    void cleanup() __asm__("FUN_0886bfc8");
    void *listener() __asm__("FUN_0886bde0");
};

class CCarSuspensionControlBAPHandler : public CCarMostBaseD {
public:
    virtual ~CCarSuspensionControlBAPHandler();
    void cleanup() __asm__("FUN_08877818");
};

CCarDriverAssistanceListener::~CCarDriverAssistanceListener()
{
    m_device->prop1()->removeHandler(this);
    m_device->prop2()->removeHandler(this);
    m_device->prop3()->removeHandler(this);
    m_device->prop4()->removeHandler(this);
    m_device->prop5()->removeHandler(this);
    cleanup();
    m_device->removeFunctionHandler(this);
}

CCarDriverAssistanceStorage::~CCarDriverAssistanceStorage()
{
    m_device->prop6()->removeHandler(this);
    m_device->prop7()->removeHandler(this);
    cleanup();
    m_device->removeFunctionHandler(this);
}

CCarKombiBAPHandler::~CCarKombiBAPHandler()
{
    m_device->prop8()->removeHandler(this);
    m_device->prop9()->removeHandler(this);
    m_device->prop10()->removeHandler(this);
    m_device->prop11()->removeHandler(this);
    m_device->prop12()->removeHandler(this);
    m_device->prop13()->removeHandler(this);
    cleanup();
    m_device->removeFunctionHandler(this);
}

CCarKombiCDEFHandler::~CCarKombiCDEFHandler()
{
    m_device->prop14()->removeHandler(this);
    m_device->prop15()->removeHandler(this);
    m_device->prop16()->removeHandler(this);
    m_device->prop17()->removeHandler(this);
    m_device->prop18()->removeHandler(this);
    m_device->prop19()->removeHandler(this);
    m_device->prop20()->removeHandler(this);
    m_device->prop21()->removeHandler(this);
    m_device->prop22()->removeHandler(this);
    cleanup();
    m_device->removeFunctionHandler(this);
}

CCarParkingSystemBAPHandler::~CCarParkingSystemBAPHandler()
{
    m_device->prop23()->removeHandler(this);
    m_device->prop24()->removeHandler(this);
    m_device->prop25()->removeHandler(this);
    cleanup();
    m_device->removeFunctionHandler(listener());
}

CCarParkingSystemCDEFHandler::~CCarParkingSystemCDEFHandler()
{
    m_device->prop26()->removeHandler(this);
    m_device->prop27()->removeHandler(this);
    m_device->prop28()->removeHandler(this);
    m_device->prop29()->removeHandler(this);
    m_device->prop30()->removeHandler(this);
    m_auxDevice->prop25()->removeHandler(this);
    cleanup();
    m_device->removeFunctionHandler(this);
}

CCarSideViewBAPHandler::~CCarSideViewBAPHandler()
{
    m_device->prop31()->removeHandler(this);
    cleanup();
    m_device->removeFunctionHandler(listener());
}

CCarSuspensionControlBAPHandler::~CCarSuspensionControlBAPHandler()
{
    m_device->prop32()->removeHandler(this);
    m_device->prop33()->removeHandler(this);
    m_auxDevice->prop34()->removeHandler(this);
    cleanup();
    m_device->removeFunctionHandler(this);
}
