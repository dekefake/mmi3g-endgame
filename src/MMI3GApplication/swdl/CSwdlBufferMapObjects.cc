/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CMapTypeZoomListD2Ev=0x08113600 _ZN15CSwdlIntMapBaseD2Ev=0x0865d828 _ZN22CSwdlStringMapBaseBaseD2Ev=0x0865c1ec _ZN18CSwdlStringMapBaseD2Ev=0x0865d858 _ZN22CSwdlBufferMapBaseBaseD2Ev=0x0865c454 _ZN18CSwdlBufferMapBaseD2Ev=0x0865d888 _ZN20CSwdlFlagMapBaseBaseD2Ev=0x08112008 _ZN16CSwdlFlagMapBaseD2Ev=0x0865d8b8 _ZN22CSwdlResultMapBaseBaseD2Ev=0x0865c60c _ZN18CSwdlResultMapBaseD2Ev=0x0865d8e8 _ZN27CSwdlInflateDataMapBaseBaseD2Ev=0x0865c5b4 _ZN23CSwdlInflateDataMapBaseD2Ev=0x0865d918 _ZN23CSwdlRequestMapBaseBaseD2Ev=0x0865c55c _ZN19CSwdlRequestMapBaseD2Ev=0x0865d948 _ZN21CSwdlTimerMapBaseBaseD2Ev=0x0865c4ac _ZN17CSwdlTimerMapBaseD2Ev=0x0865d978 _ZN24CSwdlTransferMapBaseBaseD2Ev=0x0865c504 _ZN20CSwdlTransferMapBaseD2Ev=0x0865d9a8 _ZN27CSwdlOpenRequestMapBaseBaseD2Ev=0x0865c3fc _ZN23CSwdlOpenRequestMapBaseD2Ev=0x0865d9d8 _ZN20CSwdlFileMapBaseBaseD2Ev=0x0865c3a4 _ZN16CSwdlFileMapBaseD2Ev=0x0865da08 _ZN20CSwdlModeMapBaseBaseD2Ev=0x0865c34c _ZN16CSwdlModeMapBaseD2Ev=0x0865da38 _ZN24CSwdlProgressMapBaseBaseD2Ev=0x0865c29c _ZN20CSwdlProgressMapBaseD2Ev=0x0865da68 _ZN21CSwdlSpeedMapBaseBaseD2Ev=0x0865c2f4 _ZN17CSwdlSpeedMapBaseD2Ev=0x0865da98 _ZN29CSwdlCurrentDeviceMapBaseBaseD2Ev=0x0865c0e4 _ZN25CSwdlCurrentDeviceMapBaseD2Ev=0x0865dac8 _ZN20CSwdlCharMapBaseBaseD2Ev=0x0865c244 _ZN16CSwdlCharMapBaseD2Ev=0x0865daf8 _ZN21CSwdlEventMapBaseBaseD2Ev=0x0865c13c _ZN17CSwdlEventMapBaseD2Ev=0x0865db28 _ZN21CSwdlStateMapBaseBaseD2Ev=0x0865c194 _ZN17CSwdlStateMapBaseD2Ev=0x0865db58 _ZN21CSwdlCurrentDeviceMapC1Ev=0x0865dbc8 _ZN13CSwdlEventMapC1Ev=0x0865dd34 _ZN13CSwdlStateMapC1Ev=0x0865ddb0 _ZN14CSwdlStringMapC1Ev=0x0865de34 _ZN12CSwdlCharMapC1Ev=0x0865deb4 _ZN11CSwdlIntMapC1Ev=0x0865defc _ZN16CSwdlProgressMapC1Ev=0x0865df78 _ZN13CSwdlSpeedMapC1Ev=0x0865dff4 _ZN12CSwdlFlagMapC1Ev=0x0865e05c _ZN12CSwdlModeMapC1Ev=0x0865e0d8 _ZN12CSwdlFileMapC1Ev=0x0865e154 _ZN19CSwdlOpenRequestMapC1Ev=0x0865e1d0 _ZN14CSwdlBufferMapC1Ev=0x0865e24c _ZN16CSwdlTransferMapC1Ev=0x0865e344 _ZN15CSwdlRequestMapC1Ev=0x0865e3c0 _ZN11SSwdlItem40C1Ev=0x0865e3d8 _ZN19CSwdlInflateDataMapC1Ev=0x0865e44c _ZN14CSwdlResultMapC1Ev=0x0865e4cc */

class CMapTypeZoomList {
public:
    ~CMapTypeZoomList();

    int m_0;
};

class CSwdlBufferMap {
public:
    CSwdlBufferMap();
    void init(int value7) __asm__("FUN_0865e21c");
};

class CSwdlBufferMapBaseBase {
public:
    ~CSwdlBufferMapBaseBase();

    int m_0;
};

class CSwdlBufferMapBase : public CSwdlBufferMapBaseBase {
public:
    ~CSwdlBufferMapBase();
};

class CSwdlCharMap {
public:
    CSwdlCharMap();
    void init(int value7) __asm__("FUN_0865de84");
};

class CSwdlCharMapBaseBase {
public:
    ~CSwdlCharMapBaseBase();

    int m_0;
};

class CSwdlCharMapBase : public CSwdlCharMapBaseBase {
public:
    ~CSwdlCharMapBase();
};

class CSwdlCurrentDeviceMap {
public:
    CSwdlCurrentDeviceMap();
    void init(int value7) __asm__("FUN_0865db98");
};

class CSwdlCurrentDeviceMapBaseBase {
public:
    ~CSwdlCurrentDeviceMapBaseBase();

    int m_0;
};

class CSwdlCurrentDeviceMapBase : public CSwdlCurrentDeviceMapBaseBase {
public:
    ~CSwdlCurrentDeviceMapBase();
};

class CSwdlEventMap {
public:
    CSwdlEventMap();
    void init(int value7) __asm__("FUN_0865dd04");
};

class CSwdlEventMapBaseBase {
public:
    ~CSwdlEventMapBaseBase();

    int m_0;
};

class CSwdlEventMapBase : public CSwdlEventMapBaseBase {
public:
    ~CSwdlEventMapBase();
};

class CSwdlFileMap {
public:
    CSwdlFileMap();
    void init(int value7) __asm__("FUN_0865e124");
};

class CSwdlFileMapBaseBase {
public:
    ~CSwdlFileMapBaseBase();

    int m_0;
};

class CSwdlFileMapBase : public CSwdlFileMapBaseBase {
public:
    ~CSwdlFileMapBase();
};

class CSwdlFlagMap {
public:
    CSwdlFlagMap();
    void init(int value7) __asm__("FUN_0865e02c");
};

class CSwdlFlagMapBaseBase {
public:
    ~CSwdlFlagMapBaseBase();

    int m_0;
};

class CSwdlFlagMapBase : public CSwdlFlagMapBaseBase {
public:
    ~CSwdlFlagMapBase();
};

class CSwdlInflateDataMap {
public:
    CSwdlInflateDataMap();
    void init(int value7) __asm__("FUN_0865e418");
};

class CSwdlInflateDataMapBaseBase {
public:
    ~CSwdlInflateDataMapBaseBase();

    int m_0;
};

class CSwdlInflateDataMapBase : public CSwdlInflateDataMapBaseBase {
public:
    ~CSwdlInflateDataMapBase();
};

class CSwdlIntMap {
public:
    CSwdlIntMap();
    void init(int value7) __asm__("FUN_0865decc");
};

class CSwdlIntMapBase : public CMapTypeZoomList {
public:
    ~CSwdlIntMapBase();
};

class CSwdlItem40Data {
public:
    int m_0;
};

class CSwdlModeMap {
public:
    CSwdlModeMap();
    void init(int value7) __asm__("FUN_0865e0a8");
};

class CSwdlModeMapBaseBase {
public:
    ~CSwdlModeMapBaseBase();

    int m_0;
};

class CSwdlModeMapBase : public CSwdlModeMapBaseBase {
public:
    ~CSwdlModeMapBase();
};

class CSwdlOpenRequestMap {
public:
    CSwdlOpenRequestMap();
    void init(int value7) __asm__("FUN_0865e1a0");
};

class CSwdlOpenRequestMapBaseBase {
public:
    ~CSwdlOpenRequestMapBaseBase();

    int m_0;
};

class CSwdlOpenRequestMapBase : public CSwdlOpenRequestMapBaseBase {
public:
    ~CSwdlOpenRequestMapBase();
};

class CSwdlProgressMap {
public:
    CSwdlProgressMap();
    void init(int value7) __asm__("FUN_0865df48");
};

class CSwdlProgressMapBaseBase {
public:
    ~CSwdlProgressMapBaseBase();

    int m_0;
};

class CSwdlProgressMapBase : public CSwdlProgressMapBaseBase {
public:
    ~CSwdlProgressMapBase();
};

class CSwdlRequestMap {
public:
    CSwdlRequestMap();
    void init(int value7) __asm__("FUN_0865e390");
};

class CSwdlRequestMapBaseBase {
public:
    ~CSwdlRequestMapBaseBase();

    int m_0;
};

class CSwdlRequestMapBase : public CSwdlRequestMapBaseBase {
public:
    ~CSwdlRequestMapBase();
};

class CSwdlResultMap {
public:
    CSwdlResultMap();
    void init(int value7) __asm__("FUN_0865e49c");
};

class CSwdlResultMapBaseBase {
public:
    ~CSwdlResultMapBaseBase();

    int m_0;
};

class CSwdlResultMapBase : public CSwdlResultMapBaseBase {
public:
    ~CSwdlResultMapBase();
};

class CSwdlSpeedMap {
public:
    CSwdlSpeedMap();
    void init(int value7) __asm__("FUN_0865dfc4");
};

class CSwdlSpeedMapBaseBase {
public:
    ~CSwdlSpeedMapBaseBase();

    int m_0;
};

class CSwdlSpeedMapBase : public CSwdlSpeedMapBaseBase {
public:
    ~CSwdlSpeedMapBase();
};

class CSwdlStateMap {
public:
    CSwdlStateMap();
    void init(int value7) __asm__("FUN_0865dd80");
};

class CSwdlStateMapBaseBase {
public:
    ~CSwdlStateMapBaseBase();

    int m_0;
};

class CSwdlStateMapBase : public CSwdlStateMapBaseBase {
public:
    ~CSwdlStateMapBase();
};

class CSwdlStringMap {
public:
    CSwdlStringMap();
    void init(int value7) __asm__("FUN_0865de04");
};

class CSwdlStringMapBaseBase {
public:
    ~CSwdlStringMapBaseBase();

    int m_0;
};

class CSwdlStringMapBase : public CSwdlStringMapBaseBase {
public:
    ~CSwdlStringMapBase();
};

class CSwdlTimerMapBaseBase {
public:
    ~CSwdlTimerMapBaseBase();

    int m_0;
};

class CSwdlTimerMapBase : public CSwdlTimerMapBaseBase {
public:
    ~CSwdlTimerMapBase();
};

class CSwdlTransferMap {
public:
    CSwdlTransferMap();
    void init(int value7) __asm__("FUN_0865e314");
};

class CSwdlTransferMapBaseBase {
public:
    ~CSwdlTransferMapBaseBase();

    int m_0;
};

class CSwdlTransferMapBase : public CSwdlTransferMapBaseBase {
public:
    ~CSwdlTransferMapBase();
};

class SSwdlItem40 {
public:
    SSwdlItem40();

    int m_0;
    CSwdlItem40Data m_4;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CSwdlIntMapBase::~CSwdlIntMapBase()
{
}

CSwdlStringMapBase::~CSwdlStringMapBase()
{
}

CSwdlBufferMapBase::~CSwdlBufferMapBase()
{
}

CSwdlFlagMapBase::~CSwdlFlagMapBase()
{
}

CSwdlResultMapBase::~CSwdlResultMapBase()
{
}

CSwdlInflateDataMapBase::~CSwdlInflateDataMapBase()
{
}

CSwdlRequestMapBase::~CSwdlRequestMapBase()
{
}

CSwdlTimerMapBase::~CSwdlTimerMapBase()
{
}

CSwdlTransferMapBase::~CSwdlTransferMapBase()
{
}

CSwdlOpenRequestMapBase::~CSwdlOpenRequestMapBase()
{
}

CSwdlFileMapBase::~CSwdlFileMapBase()
{
}

CSwdlModeMapBase::~CSwdlModeMapBase()
{
}

CSwdlProgressMapBase::~CSwdlProgressMapBase()
{
}

CSwdlSpeedMapBase::~CSwdlSpeedMapBase()
{
}

CSwdlCurrentDeviceMapBase::~CSwdlCurrentDeviceMapBase()
{
}

CSwdlCharMapBase::~CSwdlCharMapBase()
{
}

CSwdlEventMapBase::~CSwdlEventMapBase()
{
}

CSwdlStateMapBase::~CSwdlStateMapBase()
{
}

CSwdlCurrentDeviceMap::CSwdlCurrentDeviceMap()
{
    init(0);
}

CSwdlEventMap::CSwdlEventMap()
{
    init(0);
}

CSwdlStateMap::CSwdlStateMap()
{
    init(0);
}

CSwdlStringMap::CSwdlStringMap()
{
    init(0);
}

CSwdlCharMap::CSwdlCharMap()
{
    init(0);
}

CSwdlIntMap::CSwdlIntMap()
{
    init(0);
}

CSwdlProgressMap::CSwdlProgressMap()
{
    init(0);
}

CSwdlSpeedMap::CSwdlSpeedMap()
{
    init(0);
}

CSwdlFlagMap::CSwdlFlagMap()
{
    init(0);
}

CSwdlModeMap::CSwdlModeMap()
{
    init(0);
}

CSwdlFileMap::CSwdlFileMap()
{
    init(0);
}

CSwdlOpenRequestMap::CSwdlOpenRequestMap()
{
    init(0);
}

CSwdlBufferMap::CSwdlBufferMap()
{
    init(0);
}

CSwdlTransferMap::CSwdlTransferMap()
{
    init(0);
}

CSwdlRequestMap::CSwdlRequestMap()
{
    init(0);
}

SSwdlItem40::SSwdlItem40()
{
    m_0 = 0;
    hbMemset(&m_4, 0, 56);
}

CSwdlInflateDataMap::CSwdlInflateDataMap()
{
    init(0);
}

CSwdlResultMap::CSwdlResultMap()
{
    init(0);
}
