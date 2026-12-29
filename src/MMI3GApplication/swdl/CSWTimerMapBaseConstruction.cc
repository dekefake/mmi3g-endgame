/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CSWTimerMapBaseBaseD2Ev=0x086a1400 _ZN15CSWTimerMapBaseD2Ev=0x086a148c */

class CSWTimerMapBaseBase {
public:
    ~CSWTimerMapBaseBase();

    int m_0;
};

class CSWTimerMapBase : public CSWTimerMapBaseBase {
public:
    ~CSWTimerMapBase();
};

CSWTimerMapBase::~CSWTimerMapBase()
{
}
