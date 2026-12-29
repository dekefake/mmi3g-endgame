/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CHddPartitionInfoDataD1Ev=0x08539b44 _ZN9CHBStringD2Ev=0x08077774 _ZN17CHddPartitionInfoD1Ev=0x08539c0c _ZTV14CHddMgrIntBase=0x095534c4 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN13CHddOperationC1Ev=0x08539424 _ZN15CHddTemperatureC1Ev=0x085393ac _ZN18CHddMgrIntBaseDataC1Ev=0x08539510 _ZN19CHddMgrIntBaseData2C1Ev=0x08539a20 _ZN14CHddMgrIntBaseC2Ev=0x0853a3c4 */

#pragma interface

class CHBString {
public:
    ~CHBString();

    int m_0[5];
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[28];
};

class CHddOperation {
public:
    CHddOperation();

    int m_0;
};

class CHddTemperature {
public:
    CHddTemperature();

    int m_0;
};

class CHddMgrIntBaseData {
public:
    CHddMgrIntBaseData();

    int m_0;
};

class CHddMgrIntBaseData2 {
public:
    CHddMgrIntBaseData2();

    int m_0;
};

class CHddMgrIntBase : public CHBStubBase {
public:
    CHddMgrIntBase();
    virtual ~CHddMgrIntBase();

    CHddOperation m_116;
    int m_120;
    CHddTemperature m_124;
    int m_128;
    CHddMgrIntBaseData m_132;
    int m_136[74];
    CHddMgrIntBaseData2 m_432;
    int m_436[4];
    int m_452;
    int m_456;
    int m_460;
    int m_464;
    int m_468;
    int m_472;
    int m_476;
    int m_480;
};

class CHddPartitionInfoData {
public:
    ~CHddPartitionInfoData();

    int m_0;
};

class CHddPartitionInfo : public CHBString {
public:
    ~CHddPartitionInfo();

    CHddPartitionInfoData m_20;
};

extern const char textHddMgrInt[] __asm__("s_0955359c");

CHddPartitionInfo::~CHddPartitionInfo()
{
}

CHddMgrIntBase::CHddMgrIntBase()
    : CHBStubBase(textHddMgrInt, 46)
{
    m_452 = 0;
    m_456 = 0;
    m_460 = 0;
    m_464 = 0;
    m_468 = 0;
    m_472 = 0;
    m_476 = 0;
    m_480 = 0;
}
