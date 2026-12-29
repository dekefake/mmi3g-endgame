/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CASWDLHintDataBase=0x095c8a7c _ZN18CASWDLHintDataBaseC2Ev=0x086cc2f4 _ZTV20CASWDLEventProcessor=0x095c8a8c _ZN20CASWDLEventProcessorD2Ev=0x086cc380 _ZN25CSwdlStateManagerDataBaseD2Ev=0x086cc6e0 _ZN21CSwdlStateManagerDataD1Ev=0x086cc6f8 _ZTV17CSwdlStateManager=0x095c8c5c _ZN21CSwdlStateManagerDataC1Ev=0x086cc7c0 _ZN17CSwdlStateManagerC2Ev=0x086cc7d8 */

#pragma interface

class CASWDLEventProcessor {
public:
    virtual ~CASWDLEventProcessor();
    void release() __asm__("FUN_086c76c4");
};

class CASWDLHintDataBase {
public:
    CASWDLHintDataBase();
    virtual ~CASWDLHintDataBase();

    int m_4;
};

class CSwdlStateManagerDataBase {
public:
    ~CSwdlStateManagerDataBase();

    int m_0;
};

class CSwdlStateManagerData : public CSwdlStateManagerDataBase {
public:
    CSwdlStateManagerData();
    ~CSwdlStateManagerData();
};

class CSwdlStateManager {
public:
    CSwdlStateManager();
    virtual ~CSwdlStateManager();

    CSwdlStateManagerData m_4;
};

CASWDLHintDataBase::CASWDLHintDataBase()
{
    m_4 = 0;
}

CASWDLEventProcessor::~CASWDLEventProcessor()
{
    release();
}

CSwdlStateManagerData::~CSwdlStateManagerData()
{
}

CSwdlStateManager::CSwdlStateManager()
{
}
