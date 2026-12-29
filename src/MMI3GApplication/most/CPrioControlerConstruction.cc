/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CPrioControler=0x095df410 _ZN18CPrioControlerBaseC2Ev=0x09042208 _ZN14CPrioControlerC1ER19CConnectionRequestsi=0x087443c4 _ZN18CPrioControlerBaseD2Ev=0x090420bc _ZN14CPrioControlerD1Ev=0x087443e8 _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN15CConnectionListC1Ev=0x08744434 */

#pragma interface

class CConnectionRequests;

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CConnectionList : public CGPointerListBase {
public:
    CConnectionList();

    int m_12;
};

class CPrioControlerBase {
public:
    CPrioControlerBase();
    virtual ~CPrioControlerBase();
};

class CPrioControler : public CPrioControlerBase {
public:
    CPrioControler(CConnectionRequests &connectionRequests, int value);
    virtual ~CPrioControler();
};

CPrioControler::CPrioControler(CConnectionRequests &connectionRequests, int value)
{
}

CPrioControler::~CPrioControler()
{
}

CConnectionList::CConnectionList()
{
    m_12 = 0;
}
