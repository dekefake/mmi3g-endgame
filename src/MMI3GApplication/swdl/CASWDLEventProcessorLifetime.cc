/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CASWDLEventProcessor=0x095c8a8c _ZN20CASWDLEventProcessorD1Ev=0x086cc3a0 _ZN20CASWDLEventProcessorD0Ev=0x086cc3c0 _ZdlPv=0x0807e414 _ZN29CSwdlStateManagerDataBaseBaseD2Ev=0x086cc654 _ZN25CSwdlStateManagerDataBaseD2Ev=0x086cc6e0 _ZN21CSwdlStateManagerDataC1Ev=0x086cc7c0 */

#pragma interface

class CASWDLEventProcessor {
public:
    virtual ~CASWDLEventProcessor();
    void release() __asm__("FUN_086c76c4");
};

class CSwdlStateManagerData {
public:
    CSwdlStateManagerData();
    void init(int value7) __asm__("FUN_086cc790");
};

class CSwdlStateManagerDataBaseBase {
public:
    ~CSwdlStateManagerDataBaseBase();

    int m_0;
};

class CSwdlStateManagerDataBase : public CSwdlStateManagerDataBaseBase {
public:
    ~CSwdlStateManagerDataBase();
};

CASWDLEventProcessor::~CASWDLEventProcessor()
{
    release();
}

CSwdlStateManagerDataBase::~CSwdlStateManagerDataBase()
{
}

CSwdlStateManagerData::CSwdlStateManagerData()
{
    init(0);
}
