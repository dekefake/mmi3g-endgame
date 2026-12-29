/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CPDMSStatements=0x0958a8f0 _ZN18CDMSStatementsBaseC2Ev=0x08f5b2f0 _ZN15CPDMSStatementsC1Ev=0x085c08e0 _ZTV18CPDMSJapanCollator=0x0958a818 _ZN21CDMSJapanCollatorBaseC2Ev=0x08c798c8 _ZN18CGTmcEventCodeListC1Ev=0x0806244c _ZN18CPDMSJapanCollatorC1Ev=0x085c0aac _ZN14CPDMSCollatorsC1Ev=0x085c0d08 */

#pragma interface

class CDMSJapanCollatorBase {
public:
    CDMSJapanCollatorBase();
    virtual ~CDMSJapanCollatorBase();

    int m_4[6];
};

class CDMSStatementsBase {
public:
    CDMSStatementsBase();
    virtual ~CDMSStatementsBase();
};

class CGTmcEventCodeList {
public:
    CGTmcEventCodeList();

    int m_0;
};

class CPDMSCollators {
public:
    CPDMSCollators();
    void init(int value7) __asm__("FUN_085c0cd8");
};

class CPDMSJapanCollator : public CDMSJapanCollatorBase {
public:
    CPDMSJapanCollator();
    virtual ~CPDMSJapanCollator();

    CGTmcEventCodeList m_28;
    int m_32[3];
    CGTmcEventCodeList m_44;
};

class CPDMSStatements : public CDMSStatementsBase {
public:
    CPDMSStatements();
    virtual ~CPDMSStatements();
};

CPDMSStatements::CPDMSStatements()
{
}

CPDMSJapanCollator::CPDMSJapanCollator()
{
}

CPDMSCollators::CPDMSCollators()
{
    init(0);
}
