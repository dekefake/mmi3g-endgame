/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData {
public:
    char m_unused0[328];
    int m_328;
};

class SData2 {
public:
    int m_0;
};

class CLim {
public:
    int handleResult(int) __asm__("FUN_08efa310");
    void init() __asm__("FUN_08efb8a0");
    int handleRequest() __asm__("FUN_08efb394");
    int work() __asm__("FUN_08efa6c4");
    int setState(int) __asm__("FUN_08efa9a4");
};

extern CLim g_lim __asm__("d_09d32ea4");

int mostFindPoint(SData *, int, SData2 *) __asm__("FUN_08ef38c8");
int runNearestQuery(SData *search, int distance, SData2 *level) __asm__("FUN_08ef3970");
int sendUserResult(int result) __asm__("FUN_08ef9f68");
int setUserState(int state) __asm__("FUN_08ef9fa0");

void mostInitLimits() __asm__("FUN_08ef9f30");
int updateLimits() __asm__("FUN_08ef9f4c");
int getLimitState() __asm__("FUN_08ef9f84");

int runNearestQuery(SData *search, int distance, SData2 *level)
{
    int result = mostFindPoint(search, distance, level);
    search->m_328 = level->m_0;
    return result;
}

int sendUserResult(int result)
{
    return g_lim.handleResult(result);
}

int setUserState(int state)
{
    return g_lim.setState(state);
}

void mostInitLimits()
{
    g_lim.init();
}

int updateLimits()
{
    return g_lim.handleRequest();
}

int getLimitState()
{
    return g_lim.work();
}
