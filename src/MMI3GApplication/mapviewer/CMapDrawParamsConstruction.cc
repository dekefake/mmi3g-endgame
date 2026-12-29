/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CMapScaleRangeD1Ev=0x08557954 _ZN22CMapDrawSelectorsEntryD1Ev=0x08558384 _ZN18CMapDrawParamsBaseD2Ev=0x085583ec _ZN14CMapDrawParamsD1Ev=0x08558404 */

class CMapDrawParamsBase {
public:
    ~CMapDrawParamsBase();

    int m_0;
};

class CMapDrawParams : public CMapDrawParamsBase {
public:
    ~CMapDrawParams();
};

class CMapDrawSelectorsEntry {
public:
    ~CMapDrawSelectorsEntry();
};

class CMapScaleRange {
public:
    ~CMapScaleRange();
};

CMapScaleRange::~CMapScaleRange()
{
}

CMapDrawSelectorsEntry::~CMapDrawSelectorsEntry()
{
}

CMapDrawParams::~CMapDrawParams()
{
}
