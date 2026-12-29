/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSGTmcCmdCtrlStub;
class CSGTmcCmdCtrlStubMember;
class CSGTmcWndCmdStub;
class CSGTmcWndCmdStubMember;
class CTmcLocationTables;

class CSGTmcCmdCtrlStubMember {
public:
    int isEqual(const CTmcLocationTables &other) const __asm__("FUN_080ed85c");
    CSGTmcCmdCtrlStubMember &operator=(const CTmcLocationTables &other) __asm__("FUN_080eda8c");

    int m_0[13];
    int m_52;
};

class CSGTmcCmdCtrlStub {
public:
    void setAvailableLocationTables(const CTmcLocationTables &tables) __asm__("FUN_080f25b0");
    void sendAttributes(unsigned id) __asm__("FUN_080f2070");

    int m_0[31];
    CSGTmcCmdCtrlStubMember m_124;
};

class CSGTmcWndCmdStubMember {
public:
    int isEqual(const CTmcLocationTables &other) const __asm__("FUN_080ed85c");
    CSGTmcWndCmdStubMember &operator=(const CTmcLocationTables &other) __asm__("FUN_080eda8c");

    int m_0[12];
    int m_48;
};

class CSGTmcWndCmdStub {
public:
    void setAvailableLocationTables(const CTmcLocationTables &tables) __asm__("FUN_080edf60");
    void sendAttributes(unsigned id) __asm__("FUN_080edacc");

    int m_0[31];
    CSGTmcWndCmdStubMember m_124;
};

void CSGTmcWndCmdStub::setAvailableLocationTables(const CTmcLocationTables &tables)
{
    CSGTmcWndCmdStubMember &attribute = m_124;
    if (attribute.m_48 != 2 || !attribute.isEqual(tables)) {
        attribute = tables;
        sendAttributes(-1073741820);
    }
}

void CSGTmcCmdCtrlStub::setAvailableLocationTables(const CTmcLocationTables &tables)
{
    CSGTmcCmdCtrlStubMember &attribute = m_124;
    if (attribute.m_52 != 2 || !attribute.isEqual(tables)) {
        attribute = tables;
        sendAttributes(-1073741821);
    }
}
