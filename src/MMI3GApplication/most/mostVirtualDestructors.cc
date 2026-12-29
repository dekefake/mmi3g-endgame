/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN9CNavRouteD1Ev=0x0833edd4 _ZN14CHBIpcProtocolD1Ev=0x093ca460 _ZN22CObjectPushFunctionc00D1Ev=0x09007b1c _ZN26CMostObjectPushFunctionC01D1Ev=0x09007888 _ZN26CMostObjectPushFunctionC02D1Ev=0x09007548 _ZN12CMostMemberFD1Ev=0x09007380 _ZN26CMostObjectPushFunctionC11D1Ev=0x09007160 _ZN26CMostObjectPushFunctionC12D1Ev=0x09006e0c _ZN22CObjectPushFunctionc10D1Ev=0x09006be8 _ZN12CMostMemberJD1Ev=0x09006a7c _ZN9CHBStringD1Ev=0x08077774 _ZN21CBluetoothDeviceClassD1Ev=0x089d5f2e _ZTV24CGNavDevRouteCalculation=0x098497f8 _ZN24CGNavDevRouteCalculationD0Ev=0x08d93d6c _ZN24CGNavDevRouteCalculationD1Ev=0x08d93d3c _ZN12CHbDtorBase3D2Ev=0x08d84820 _ZTV13CHBIpcDecoder=0x09a27750 _ZN13CHBIpcDecoderD0Ev=0x093c78ac _ZN13CHBIpcDecoderD1Ev=0x093c7884 _ZTV20CHBMMIStorageFactory=0x093d2b44 _ZN20CHBMMIStorageFactoryD0Ev=0x0805f760 _ZN20CHBMMIStorageFactoryD1Ev=0x0805f650 _ZTV23CHBThreadWatchdogClient=0x093d7eec _ZN23CHBThreadWatchdogClientD0Ev=0x08095c64 _ZN10CMostBaseBD2Ev=0x08096664 _ZTV22CObjectPushDeviceBlock=0x09977528 _ZN22CObjectPushDeviceBlockD0Ev=0x09007fbc _ZN22CObjectPushDeviceBlockD1Ev=0x09007f08 _ZN12CGMOSTDeviceD2Ev=0x0808f2b8 _ZTV25CtemicbluetoothDeviceInfo=0x09722e64 _ZN25CtemicbluetoothDeviceInfoD0Ev=0x089d5ce0 _ZN17CtemicscpCallbackD2Ev=0x089ed6e4 _ZTV17MostServiceBroker=0x093d66b0 _ZN17MostServiceBrokerD0Ev=0x08085744 _ZN28MostServiceBrokerPrimaryBaseD2Ev=0x080898a0 */
#pragma interface

class CNavRoute {
public:
    ~CNavRoute();
    char m_0;
};

class CHBIpcProtocol {
public:
    ~CHBIpcProtocol();
    char m_0;
};

class CObjectPushFunctionc00 {
public:
    ~CObjectPushFunctionc00();
    char m_0;
};

class CMostObjectPushFunctionC01 {
public:
    ~CMostObjectPushFunctionC01();
    char m_0;
};

class CMostObjectPushFunctionC02 {
public:
    ~CMostObjectPushFunctionC02();
    char m_0;
};

class CMostMemberF {
public:
    ~CMostMemberF();
    char m_0;
};

class CMostObjectPushFunctionC11 {
public:
    ~CMostObjectPushFunctionC11();
    char m_0;
};

class CMostObjectPushFunctionC12 {
public:
    ~CMostObjectPushFunctionC12();
    char m_0;
};

class CObjectPushFunctionc10 {
public:
    ~CObjectPushFunctionc10();
    char m_0;
};

class CMostMemberJ {
public:
    ~CMostMemberJ();
    char m_0;
};

class CHBString {
public:
    ~CHBString();
    char m_0;
};

class CBluetoothDeviceClass {
public:
    ~CBluetoothDeviceClass();
    char m_0;
};

class CHbDtorBase3 {
public:
    virtual ~CHbDtorBase3();
};

class CGNavDevRouteCalculation : public CHbDtorBase3 {
public:
    virtual ~CGNavDevRouteCalculation();
    char m_pad4[28];
    CNavRoute m_32;
};

class CHBIpcDecoder {
public:
    virtual ~CHBIpcDecoder();
    int m_4;
    char m_pad8[4112];
    CHBIpcProtocol m_4120;
};

class CHBMMIStorageFactory {
public:
    virtual ~CHBMMIStorageFactory();
    int * m_4;
};

class CMostBaseB {
public:
    virtual ~CMostBaseB();
};

class CHBThreadWatchdogClient : public CMostBaseB {
public:
    virtual ~CHBThreadWatchdogClient();
    char m_pad4[4];
    int m_8;
};

class CGMOSTDevice {
public:
    virtual ~CGMOSTDevice();
};

class CObjectPushDeviceBlock : public CGMOSTDevice {
public:
    virtual ~CObjectPushDeviceBlock();
    char m_pad4[180];
    CMostMemberJ m_184;
    char m_pad185[355];
    CObjectPushFunctionc10 m_540;
    char m_pad541[355];
    CMostObjectPushFunctionC12 m_896;
    char m_pad897[467];
    CMostObjectPushFunctionC11 m_1364;
    char m_pad1365[519];
    CMostMemberF m_1884;
    char m_pad1885[355];
    CMostObjectPushFunctionC02 m_2240;
    char m_pad2241[467];
    CMostObjectPushFunctionC01 m_2708;
    char m_pad2709[375];
    CObjectPushFunctionc00 m_3084;
};

class CtemicscpCallback {
public:
    virtual ~CtemicscpCallback();
};

class CtemicbluetoothDeviceInfo : public CtemicscpCallback {
public:
    virtual ~CtemicbluetoothDeviceInfo();
    char m_pad4[4];
    CBluetoothDeviceClass m_8;
    char m_pad9[3];
    CHBString m_12;
};

class MostServiceBrokerPrimaryBase {
public:
    virtual ~MostServiceBrokerPrimaryBase();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    char m_bpad[12];
};

class MostServiceBrokerSecondaryBase {
public:
    virtual void secVf0();
};

class MostServiceBroker : public MostServiceBrokerPrimaryBase, public MostServiceBrokerSecondaryBase {
public:
    virtual ~MostServiceBroker();
};

CGNavDevRouteCalculation::~CGNavDevRouteCalculation()
{
}

CHBIpcDecoder::~CHBIpcDecoder()
{
    m_4 = 0;
}

CHBMMIStorageFactory::~CHBMMIStorageFactory()
{
    delete m_4;
}

CHBThreadWatchdogClient::~CHBThreadWatchdogClient()
{
    m_8 = 0;
}

CObjectPushDeviceBlock::~CObjectPushDeviceBlock()
{
}

CtemicbluetoothDeviceInfo::~CtemicbluetoothDeviceInfo()
{
}

MostServiceBroker::~MostServiceBroker()
{
}
