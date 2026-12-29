/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSTRconst {
public:
    int m_value;
};

class CSGPersistencyAdminClientBaseBroker {
public:
    static CSGPersistencyAdminClientBaseBroker *attach(const char *text, int value) __asm__("FUN_09030430");
};

void createProxy() __asm__("FUN_090307d8");
extern const char sSGPersistencyAdmin[] __asm__("d_0997d034");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
int hashOf2(CSTRconst *) __asm__("FUN_087f2994");
int hashOf(int, int value) __asm__("FUN_087f36cc");

int hashOf(int, int value)
{
    CSTRconst stRconst;
    stRconst.m_value = value;
    return hashOf2(&stRconst);
}

CSGPersistencyAdminClientBaseBroker *CSGPersistencyAdminClientBaseBroker::attach(const char *text, int value)
{
    return (CSGPersistencyAdminClientBaseBroker *)hbGetProxyMajor(sSGPersistencyAdmin, text, createProxy, value, 1);
}
