/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN19CGTmcMessageIdEntryD1Ev=0x08052edc _ZN14CMapScaleRangeD1Ev=0x08557954 _ZN18CMapRendererParamsD1Ev=0x08557964 _ZN22CMapDrawParamsBaseBaseD2Ev=0x08558394 _ZN18CMapDrawParamsBaseD2Ev=0x085583ec */

class CGTmcMessageIdEntry {
public:
    ~CGTmcMessageIdEntry();

    int m_0;
};

class CMapDrawParamsBaseBase {
public:
    ~CMapDrawParamsBaseBase();

    int m_0;
};

class CMapDrawParamsBase : public CMapDrawParamsBaseBase {
public:
    ~CMapDrawParamsBase();
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CMapScaleRange {
public:
    ~CMapScaleRange();

    int m_0;
};

class CMapRendererParams {
public:
    ~CMapRendererParams();

    int m_0[6];
    CMapScaleRange m_24;
    int m_28[4];
    CGTmcMessageIdEntry m_44;
    int m_48[9];
    CTmcIdList m_84;
};

CMapRendererParams::~CMapRendererParams()
{
}

CMapDrawParamsBase::~CMapDrawParamsBase()
{
}
