/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CPrioControlerBase=0x09981d14 _ZN22CPrioControlerBaseDataD1Ev=0x0904204c _ZN18CPrioControlerBaseD2Ev=0x090420bc */

#pragma interface

class CPrioControlerBaseData {
public:
    ~CPrioControlerBaseData();

    int m_0;
};

class CPrioControlerBase {
public:
    virtual ~CPrioControlerBase();

private:
    CPrioControlerBaseData m_4;
};

CPrioControlerBase::~CPrioControlerBase()
{
}
