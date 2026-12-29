/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN15CHBTraceArgListC1Ev=0x0807c134 _ZTV19CHBNullEventCreator=0x093d57f0 _ZN21CNullEventCreatorBaseC2Ev=0x08094e14 _ZN19CHBNullEventCreatorC1Ev=0x0807c7c0 */

#pragma interface

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CNullEventCreatorBase {
public:
    CNullEventCreatorBase();
    virtual ~CNullEventCreatorBase();
};

class CHBNullEventCreator : public CNullEventCreatorBase {
public:
    CHBNullEventCreator();
    virtual ~CHBNullEventCreator();
};

class CHBTraceArgList : public CGPointerListBase {
public:
    CHBTraceArgList();

    int m_12;
};

CHBTraceArgList::CHBTraceArgList()
{
    m_12 = 0;
}

CHBNullEventCreator::CHBNullEventCreator()
{
}
