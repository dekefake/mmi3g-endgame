/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBSmartSharedMemObject {
public:
    virtual ~CHBSmartSharedMemObject();
};

class CDmsTransactionStepDmsSqlClientTransactionObject {
public:
    virtual ~CDmsTransactionStepDmsSqlClientTransactionObject();
};


class CHBSmartSharedMem {
};

class CDmsTransactionStepDmsSqlClientTransaction {
};

void deleteSmartSharedMemObject(CHBSmartSharedMemObject *object) __asm__("FUN_083c747c");
void deleteDmsTransactionStepDmsSqlClientTransactionObject(CDmsTransactionStepDmsSqlClientTransactionObject *object) __asm__("FUN_08f63034");
void deleteSmartSharedMemObject(CHBSmartSharedMemObject *object)
{
    delete object;
}

void deleteDmsTransactionStepDmsSqlClientTransactionObject(CDmsTransactionStepDmsSqlClientTransactionObject *object)
{
    delete object;
}
