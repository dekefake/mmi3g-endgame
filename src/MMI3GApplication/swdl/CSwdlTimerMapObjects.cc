/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CWorkerListBaseBaseD2Ev=0x0861db14 _ZN15CWorkerListBaseD2Ev=0x0861db7c _ZN13CSwdlTimerMapC1Ev=0x0861e648 */

class CSwdlTimerMap {
public:
    CSwdlTimerMap();
    void init(int value7) __asm__("FUN_0861e618");
};

class CWorkerListBaseBase {
public:
    ~CWorkerListBaseBase();

    int m_0;
};

class CWorkerListBase : public CWorkerListBaseBase {
public:
    ~CWorkerListBase();
};

CWorkerListBase::~CWorkerListBase()
{
}

CSwdlTimerMap::CSwdlTimerMap()
{
    init(0);
}
