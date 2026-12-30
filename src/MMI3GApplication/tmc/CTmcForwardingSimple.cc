/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBServiceName;
class CHBServiceNameData;
class CTmcRouteWriteLock;

class CHBServiceNameData {
public:
    int m_0[3];
    int m_12;
};

class CHBServiceName {
public:
    static bool threadSlot(int value, CHBServiceNameData *serviceNameData) __asm__("FUN_08064304");
};

class CTmcRouteWriteLock {
public:
    bool check() __asm__("FUN_082620b8");
};

int *hbThreadSlot(int) __asm__("FUN_08080f34");
int doCheck(int *) __asm__("FUN_08e89594");
extern int tmcRouteLock __asm__("d_09c90f8c");

bool CHBServiceName::threadSlot(int value, CHBServiceNameData *serviceNameData)
{
    return value == *hbThreadSlot(serviceNameData->m_12);
}

bool CTmcRouteWriteLock::check()
{
    return doCheck(&tmcRouteLock) > 0;
}
