/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CSwdlDirectIoMapBaseBaseD2Ev=0x0864d034 _ZN20CSwdlDirectIoMapBaseD2Ev=0x0864d09c _ZN16CSwdlDirectIoMapC1Ev=0x0864d484 */

class CSwdlDirectIoMap {
public:
    CSwdlDirectIoMap();
    void init(int value7) __asm__("FUN_0864d454");
};

class CSwdlDirectIoMapBaseBase {
public:
    ~CSwdlDirectIoMapBaseBase();

    int m_0;
};

class CSwdlDirectIoMapBase : public CSwdlDirectIoMapBaseBase {
public:
    ~CSwdlDirectIoMapBase();
};

CSwdlDirectIoMapBase::~CSwdlDirectIoMapBase()
{
}

CSwdlDirectIoMap::CSwdlDirectIoMap()
{
    init(0);
}
