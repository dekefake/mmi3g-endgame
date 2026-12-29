/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12SDmsElement7C1Ev=0x0830c3bc _ZN12SDmsElement8C1Ev=0x0830d384 _ZN14CNavStringListC1Ev=0x080642b0 _ZN18CHBDmsSourceChangeC1Ev=0x0832fff8 */
class CHBDmsMultiStatementInfo;
class SData2;
class SData;

class CNavStringList {
public:
    CNavStringList();

    char m_data[4];
};

class SDmsElement7 {
public:
    SDmsElement7();

    int m_0;
    CNavStringList m_4;
};

class CHBDmsSourceChange {
public:
    CHBDmsSourceChange();

    char m_data[4];
};

class SDmsElement8 {
public:
    SDmsElement8();

    int m_0;
    CHBDmsSourceChange m_4;
};

class CHBDmsSqlServiceImpl {
public:
    int executeMulti(const CHBDmsMultiStatementInfo &, int, const int &) __asm__("FUN_083115f8");
    int executeMulti2(CHBDmsMultiStatementInfo *hbDmsMultiStatementInfo, SData2 *object) __asm__("FUN_08311c88");
    int executeMulti3(CHBDmsMultiStatementInfo *hbDmsMultiStatementInfo, SData *data) __asm__("FUN_08311ca4");
};

class SData2 {
public:
    int m_0;
};

class SData {
public:
    int m_0;
};

SDmsElement7::SDmsElement7()
    : m_0(0)
{
}

SDmsElement8::SDmsElement8()
    : m_0(0)
{
}

int CHBDmsSqlServiceImpl::executeMulti2(CHBDmsMultiStatementInfo *hbDmsMultiStatementInfo, SData2 *object)
{
    return executeMulti(*hbDmsMultiStatementInfo, 4721, object->m_0);
}

int CHBDmsSqlServiceImpl::executeMulti3(CHBDmsMultiStatementInfo *hbDmsMultiStatementInfo, SData *data)
{
    return executeMulti(*hbDmsMultiStatementInfo, 4711, data->m_0);
}
