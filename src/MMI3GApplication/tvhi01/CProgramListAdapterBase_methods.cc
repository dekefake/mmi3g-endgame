/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CProgramListAdapterBaseC1EPS_=0x093a4efc _ZN23CProgramListAdapterBaseC1Ev=0x093a4f58 _ZTV23CProgramListAdapterBase=0x09a246b0 */
#pragma interface

class CDeadReckoningStatisticsObject6;

class CProgramListAdapterBase {
public:
    CProgramListAdapterBase(CProgramListAdapterBase *programListAdapterBase);
    CProgramListAdapterBase();
    virtual void vf00();
    int set636(CProgramListAdapterBase *) __asm__("FUN_093a4ee8");

    CProgramListAdapterBase *m_4;
};

class SData {
public:
    char m_unused0[4];
    CDeadReckoningStatisticsObject6 *m_4;
};

class CDeadReckoningStatisticsObject6 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(int);
    void set616(SData *) __asm__("FUN_093a51b8");
};

int update(CProgramListAdapterBase *) __asm__("FUN_0807e414");
void handle(SData *data) __asm__("FUN_093a5318");

CProgramListAdapterBase::CProgramListAdapterBase(CProgramListAdapterBase *programListAdapterBase)
    : m_4(programListAdapterBase)
{
    programListAdapterBase->set636(this);
}

CProgramListAdapterBase::CProgramListAdapterBase()
    : m_4(0)
{
    update(this);
}

void handle(SData *data)
{
    data->m_4->set616(data);
    data->m_4->vf18(0);
}
