/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDmsMultiStatementInfo;

class CHBDmsSqlServiceImpl {
public:
    void executeInTransaction(const CHBDmsMultiStatementInfo &info, int id) __asm__("FUN_083106ec");
    void vf58(const CHBDmsMultiStatementInfo &info) __asm__("FUN_08310d24");
    void vf54(const CHBDmsMultiStatementInfo &info) __asm__("FUN_08310d3c");
    void commitTransaction(const CHBDmsMultiStatementInfo &info, int id) __asm__("FUN_08310e7c");
    void vf4c(const CHBDmsMultiStatementInfo &info) __asm__("FUN_083114d8");
    void vf48(const CHBDmsMultiStatementInfo &info) __asm__("FUN_083114f0");
};

void CHBDmsSqlServiceImpl::vf58(const CHBDmsMultiStatementInfo &info)
{
    executeInTransaction(info, 4721);
}

void CHBDmsSqlServiceImpl::vf54(const CHBDmsMultiStatementInfo &info)
{
    executeInTransaction(info, 4711);
}

void CHBDmsSqlServiceImpl::vf4c(const CHBDmsMultiStatementInfo &info)
{
    commitTransaction(info, 4721);
}

void CHBDmsSqlServiceImpl::vf48(const CHBDmsMultiStatementInfo &info)
{
    commitTransaction(info, 4711);
}
