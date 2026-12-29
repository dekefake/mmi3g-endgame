/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CPersistencyDataSetStreamsBase=0x0954d218 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN14CNode2PathBaseD2Ev=0x08c7b75c _ZN30CPersistencyDataSetStreamsBaseD1Ev=0x0851a5bc _ZN30CPersistencyDataSetStreamsBaseD0Ev=0x0851aac0 _ZdlPv=0x0807e414 _ZTV28CPersistencyDataSetIndexBase=0x0954d234 _ZN28CPersistencyDataSetIndexBaseD1Ev=0x0851a5f8 _ZN28CPersistencyDataSetIndexBaseD0Ev=0x0851aa88 */

#pragma interface

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CNode2PathBase {
public:
    virtual ~CNode2PathBase();
};

class CPersistencyDataSetIndexBase : public CNode2PathBase {
public:
    virtual ~CPersistencyDataSetIndexBase();
    void release() __asm__("FUN_08c7b70c");
};

class CPersistencyDataSetStreamsBase : public CNode2PathBase {
public:
    virtual ~CPersistencyDataSetStreamsBase();
    void release() __asm__("FUN_08c7b70c");

    int m_4[17];
    CMostPayload m_72;
};

CPersistencyDataSetStreamsBase::~CPersistencyDataSetStreamsBase()
{
    release();
}

CPersistencyDataSetIndexBase::~CPersistencyDataSetIndexBase()
{
    release();
}
