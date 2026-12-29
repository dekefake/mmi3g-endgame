/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
class CRGMutex;
class CRGMutexItem;
class SDestinationList;
class SNavDatabase;

class CRGMutex {
public:
    void process() __asm__("FUN_0829a258");
    void doProcess() __asm__("FUN_0829a244");

    int m_0[192];
    CRGMutexItem *m_768;
};

class CRGMutexItem {
public:
    virtual ~CRGMutexItem();
};

class SNavDatabase {
public:
    int m_0[2];
    char m_8[2];
    short m_10;
};

class SDestinationList {
public:
    int unlinkBlock() __asm__("FUN_08ec7ab0");
};

void setTablesLoaded(int) __asm__("FUN_08eaa744");
int unlinkBlock(SDestinationList *) __asm__("FUN_08eae978");
extern SNavDatabase *navDatabase __asm__("d_09a5be94");

void CRGMutex::process()
{
    delete m_768;
    doProcess();
}

int SDestinationList::unlinkBlock()
{
    if (navDatabase->m_10)
        setTablesLoaded(0);
    return ::unlinkBlock(this);
}
