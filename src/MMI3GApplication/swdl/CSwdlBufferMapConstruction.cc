/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN1TC1Eiii=0x0865baf0 _ZN24CSwdlInflateDataMapEntryD1Ev=0x0865c030 _ZTV13CSwdlIdVector=0x095b323c _ZN13CHBSqlIntListC1Ei=0x080728b0 _ZN13CSwdlIdVectorC1Eii=0x0865d7cc _ZN15CSwdlItem26DataC1Ev=0x0865bc50 _ZN11SSwdlItem26C1Ev=0x0865d7ec _ZN15CSwdlIntMapBaseD2Ev=0x0865d828 _ZN11CSwdlIntMapD1Ev=0x0865d840 _ZN18CSwdlStringMapBaseD2Ev=0x0865d858 _ZN14CSwdlStringMapD1Ev=0x0865d870 _ZN18CSwdlBufferMapBaseD2Ev=0x0865d888 _ZN14CSwdlBufferMapD1Ev=0x0865d8a0 _ZN16CSwdlFlagMapBaseD2Ev=0x0865d8b8 _ZN12CSwdlFlagMapD1Ev=0x0865d8d0 _ZN18CSwdlResultMapBaseD2Ev=0x0865d8e8 _ZN14CSwdlResultMapD1Ev=0x0865d900 _ZN23CSwdlInflateDataMapBaseD2Ev=0x0865d918 _ZN19CSwdlInflateDataMapD1Ev=0x0865d930 _ZN19CSwdlRequestMapBaseD2Ev=0x0865d948 _ZN15CSwdlRequestMapD1Ev=0x0865d960 _ZN20CSwdlTransferMapBaseD2Ev=0x0865d9a8 _ZN16CSwdlTransferMapD1Ev=0x0865d9c0 _ZN23CSwdlOpenRequestMapBaseD2Ev=0x0865d9d8 _ZN19CSwdlOpenRequestMapD1Ev=0x0865d9f0 _ZN16CSwdlFileMapBaseD2Ev=0x0865da08 _ZN12CSwdlFileMapD1Ev=0x0865da20 _ZN16CSwdlModeMapBaseD2Ev=0x0865da38 _ZN12CSwdlModeMapD1Ev=0x0865da50 _ZN20CSwdlProgressMapBaseD2Ev=0x0865da68 _ZN16CSwdlProgressMapD1Ev=0x0865da80 _ZN17CSwdlSpeedMapBaseD2Ev=0x0865da98 _ZN13CSwdlSpeedMapD1Ev=0x0865dab0 _ZN25CSwdlCurrentDeviceMapBaseD2Ev=0x0865dac8 _ZN21CSwdlCurrentDeviceMapD1Ev=0x0865dae0 _ZN16CSwdlCharMapBaseD2Ev=0x0865daf8 _ZN12CSwdlCharMapD1Ev=0x0865db10 _ZN17CSwdlEventMapBaseD2Ev=0x0865db28 _ZN13CSwdlEventMapD1Ev=0x0865db40 _ZN17CSwdlStateMapBaseD2Ev=0x0865db58 _ZN13CSwdlStateMapD1Ev=0x0865db70 _ZN11SSwdlItem27C1Ev=0x0865dcce _ZN11SSwdlItem28C1Ev=0x0865dd4c _ZN12CASWDLStringC1Ev=0x08609ac0 _ZN11SSwdlItem29C1Ev=0x0865ddc8 _ZN11SSwdlItem30C1Ev=0x0865de4c _ZN11SSwdlItem31C1Ev=0x0865df14 _ZN11SSwdlItem32C1Ev=0x0865df90 _ZN11SSwdlItem33C1Ev=0x0865e074 _ZN11SSwdlItem34C1Ev=0x0865e0f0 _ZN11SSwdlItem35C1Ev=0x0865e16c _ZN11SSwdlItem36C1Ev=0x0865e1e8 _ZN11SSwdlItem37C1Ev=0x0865e264 _ZN11SSwdlItem38C1Ev=0x0865e2e0 _ZN11SSwdlItem39C1Ev=0x0865e35c _ZN11SSwdlItem41C1Ev=0x0865e464 */

#pragma interface

class CASWDLString {
public:
    CASWDLString();

    int m_0;
};

class CHBSqlIntList {
public:
    CHBSqlIntList(int value);

    int m_0;
};

class CSwdlBufferMapBase {
public:
    ~CSwdlBufferMapBase();

    int m_0;
};

class CSwdlBufferMap : public CSwdlBufferMapBase {
public:
    ~CSwdlBufferMap();
};

class CSwdlCharMapBase {
public:
    ~CSwdlCharMapBase();

    int m_0;
};

class CSwdlCharMap : public CSwdlCharMapBase {
public:
    ~CSwdlCharMap();
};

class CSwdlCurrentDeviceMapBase {
public:
    ~CSwdlCurrentDeviceMapBase();

    int m_0;
};

class CSwdlCurrentDeviceMap : public CSwdlCurrentDeviceMapBase {
public:
    ~CSwdlCurrentDeviceMap();
};

class CSwdlEventMapBase {
public:
    ~CSwdlEventMapBase();

    int m_0;
};

class CSwdlEventMap : public CSwdlEventMapBase {
public:
    ~CSwdlEventMap();
};

class CSwdlFileMapBase {
public:
    ~CSwdlFileMapBase();

    int m_0;
};

class CSwdlFileMap : public CSwdlFileMapBase {
public:
    ~CSwdlFileMap();
};

class CSwdlFlagMapBase {
public:
    ~CSwdlFlagMapBase();

    int m_0;
};

class CSwdlFlagMap : public CSwdlFlagMapBase {
public:
    ~CSwdlFlagMap();
};

class CSwdlIdVector {
public:
    CSwdlIdVector(int value1, int value2);
    virtual ~CSwdlIdVector();

    CHBSqlIntList m_4;
};

class CSwdlInflateDataMapBase {
public:
    ~CSwdlInflateDataMapBase();

    int m_0;
};

class CSwdlInflateDataMap : public CSwdlInflateDataMapBase {
public:
    ~CSwdlInflateDataMap();
};

class CSwdlInflateDataMapEntry {
public:
    ~CSwdlInflateDataMapEntry();
};

class CSwdlIntMapBase {
public:
    ~CSwdlIntMapBase();

    int m_0;
};

class CSwdlIntMap : public CSwdlIntMapBase {
public:
    ~CSwdlIntMap();
};

class CSwdlItem26Data {
public:
    CSwdlItem26Data();

    int m_0;
};

class CSwdlModeMapBase {
public:
    ~CSwdlModeMapBase();

    int m_0;
};

class CSwdlModeMap : public CSwdlModeMapBase {
public:
    ~CSwdlModeMap();
};

class CSwdlOpenRequestMapBase {
public:
    ~CSwdlOpenRequestMapBase();

    int m_0;
};

class CSwdlOpenRequestMap : public CSwdlOpenRequestMapBase {
public:
    ~CSwdlOpenRequestMap();
};

class CSwdlProgressMapBase {
public:
    ~CSwdlProgressMapBase();

    int m_0;
};

class CSwdlProgressMap : public CSwdlProgressMapBase {
public:
    ~CSwdlProgressMap();
};

class CSwdlRequestMapBase {
public:
    ~CSwdlRequestMapBase();

    int m_0;
};

class CSwdlRequestMap : public CSwdlRequestMapBase {
public:
    ~CSwdlRequestMap();
};

class CSwdlResultMapBase {
public:
    ~CSwdlResultMapBase();

    int m_0;
};

class CSwdlResultMap : public CSwdlResultMapBase {
public:
    ~CSwdlResultMap();
};

class CSwdlSpeedMapBase {
public:
    ~CSwdlSpeedMapBase();

    int m_0;
};

class CSwdlSpeedMap : public CSwdlSpeedMapBase {
public:
    ~CSwdlSpeedMap();
};

class CSwdlStateMapBase {
public:
    ~CSwdlStateMapBase();

    int m_0;
};

class CSwdlStateMap : public CSwdlStateMapBase {
public:
    ~CSwdlStateMap();
};

class CSwdlStringMapBase {
public:
    ~CSwdlStringMapBase();

    int m_0;
};

class CSwdlStringMap : public CSwdlStringMapBase {
public:
    ~CSwdlStringMap();
};

class CSwdlTransferMapBase {
public:
    ~CSwdlTransferMapBase();

    int m_0;
};

class CSwdlTransferMap : public CSwdlTransferMapBase {
public:
    ~CSwdlTransferMap();
};

class SSwdlItem26 {
public:
    SSwdlItem26();

    int m_0;
    CSwdlItem26Data m_4;
};

class SSwdlItem27 {
public:
    SSwdlItem27();

    int m_0;
    int m_4;
};

class SSwdlItem28 {
public:
    SSwdlItem28();

    int m_0;
    int m_4;
};

class SSwdlItem29 {
public:
    SSwdlItem29();

    int m_0;
    CASWDLString m_4;
};

class SSwdlItem30 {
public:
    SSwdlItem30();

    int m_0;
    signed char m_4;
};

class SSwdlItem31 {
public:
    SSwdlItem31();

    int m_0;
    int m_4;
};

class SSwdlItem32 {
public:
    SSwdlItem32();

    int m_0;
    int m_4;
};

class SSwdlItem33 {
public:
    SSwdlItem33();

    int m_0;
    int m_4;
};

class SSwdlItem34 {
public:
    SSwdlItem34();

    int m_0;
    int m_4;
};

class SSwdlItem35 {
public:
    SSwdlItem35();

    int m_0;
    int m_4;
};

class SSwdlItem36 {
public:
    SSwdlItem36();

    int m_0;
    int m_4;
};

class SSwdlItem37 {
public:
    SSwdlItem37();

    int m_0;
    int m_4;
};

class SSwdlItem38 {
public:
    SSwdlItem38();

    int m_0;
    int m_4;
};

class SSwdlItem39 {
public:
    SSwdlItem39();

    int m_0;
    int m_4;
};

class SSwdlItem41 {
public:
    SSwdlItem41();

    int m_0;
    short m_4;
};

class T {
public:
    T(int value1, int value2, int value3);
    void init(int value1, int value2, int value3) __asm__("FUN_08609b84");

    int m_0[3];
    signed char m_12;
    char m_13[3];
    int m_16;
};

T::T(int value1, int value2, int value3)
{
    init(value1, value2, value3);
    m_12 = value2;
    m_16 = value3;
}

CSwdlInflateDataMapEntry::~CSwdlInflateDataMapEntry()
{
}

CSwdlIdVector::CSwdlIdVector(int value1, int value2)
    : m_4(value1)
{
}

SSwdlItem26::SSwdlItem26()
    : m_0(0)
{
}

CSwdlIntMap::~CSwdlIntMap()
{
}

CSwdlStringMap::~CSwdlStringMap()
{
}

CSwdlBufferMap::~CSwdlBufferMap()
{
}

CSwdlFlagMap::~CSwdlFlagMap()
{
}

CSwdlResultMap::~CSwdlResultMap()
{
}

CSwdlInflateDataMap::~CSwdlInflateDataMap()
{
}

CSwdlRequestMap::~CSwdlRequestMap()
{
}

CSwdlTransferMap::~CSwdlTransferMap()
{
}

CSwdlOpenRequestMap::~CSwdlOpenRequestMap()
{
}

CSwdlFileMap::~CSwdlFileMap()
{
}

CSwdlModeMap::~CSwdlModeMap()
{
}

CSwdlProgressMap::~CSwdlProgressMap()
{
}

CSwdlSpeedMap::~CSwdlSpeedMap()
{
}

CSwdlCurrentDeviceMap::~CSwdlCurrentDeviceMap()
{
}

CSwdlCharMap::~CSwdlCharMap()
{
}

CSwdlEventMap::~CSwdlEventMap()
{
}

CSwdlStateMap::~CSwdlStateMap()
{
}

SSwdlItem27::SSwdlItem27()
{
    m_0 = 0;
    m_4 = 0;
}

SSwdlItem28::SSwdlItem28()
{
    m_0 = 0;
    m_4 = 0;
}

SSwdlItem29::SSwdlItem29()
    : m_0(0)
{
}

SSwdlItem30::SSwdlItem30()
{
    m_0 = 0;
    m_4 = 0;
}

SSwdlItem31::SSwdlItem31()
{
    m_0 = 0;
    m_4 = 0;
}

SSwdlItem32::SSwdlItem32()
{
    m_0 = 0;
    m_4 = 0;
}

SSwdlItem33::SSwdlItem33()
{
    m_0 = 0;
    m_4 = 0;
}

SSwdlItem34::SSwdlItem34()
{
    m_0 = 0;
    m_4 = 0;
}

SSwdlItem35::SSwdlItem35()
{
    m_0 = 0;
    m_4 = 0;
}

SSwdlItem36::SSwdlItem36()
{
    m_0 = 0;
    m_4 = 0;
}

SSwdlItem37::SSwdlItem37()
{
    m_0 = 0;
    m_4 = 0;
}

SSwdlItem38::SSwdlItem38()
{
    m_0 = 0;
    m_4 = 0;
}

SSwdlItem39::SSwdlItem39()
{
    m_0 = 0;
    m_4 = 0;
}

SSwdlItem41::SSwdlItem41()
{
    m_0 = 0;
    m_4 = 0;
}
