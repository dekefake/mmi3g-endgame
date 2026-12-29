/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CPAudi3GPrioManagerBase=0x099828dc _ZN26CAudi3GPrioManagerBaseDataD1Ev=0x0904376c _ZN23CPAudi3GPrioManagerBaseD2Ev=0x090437d4 */

#pragma interface

class CAudi3GPrioManagerBaseData {
public:
    ~CAudi3GPrioManagerBaseData();

    int m_0;
};

class CPAudi3GPrioManagerBase {
public:
    virtual ~CPAudi3GPrioManagerBase();

private:
    CAudi3GPrioManagerBaseData m_4;
};

CPAudi3GPrioManagerBase::~CPAudi3GPrioManagerBase()
{
}
