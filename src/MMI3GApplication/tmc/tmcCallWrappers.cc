/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e8939c");
};

extern CTmcService g_CTmcService __asm__("d_09c8c1b0");
int forwardCTmcService(void *unused, int b, int c, int d) __asm__("FUN_0824afd8");
class CTmcService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e89524");
};

extern CTmcService_2 g_CTmcService_2 __asm__("d_09c8c1b0");
int forwardCTmcService_2(void *unused, int b, int c, int d) __asm__("FUN_0824b030");
class CTmcService_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0824d4ac");
};

class CTmcWrap : public CTmcService_3 {
public:
    int call(int unused, int c, int d) __asm__("FUN_0824d4c8");
};

class CTmcService_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08d65468");
};

class CTmcWrap_2 : public CTmcService_4 {
public:
    int call(int unused, int c, int d) __asm__("FUN_0825d2c0");
};

class CTmcService_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0825ec9c");
};

extern CTmcService_5 g_CTmcService_5 __asm__("d_09c906c0");
int forwardCTmcService_5(void *unused, int b, int c, int d) __asm__("FUN_0825f344");
int calleeTmc(int a, int b, int c, int d) __asm__("FUN_08260280");
int wrapTmc(int unused, int b, int c, int d) __asm__("FUN_08260304");
int calleeTmc_2(int a, int b, int c, int d) __asm__("FUN_08260280");
int wrapTmc_2(int unused, int b, int c, int d) __asm__("FUN_0826031c");
class CTmcService_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e85ad8");
};

extern CTmcService_6 g_CTmcService_6 __asm__("d_09c909a4");
int forwardCTmcService_6(void *unused, int b, int c, int d) __asm__("FUN_08261294");
int calleeTmc_3(int a, int b, int c, int d) __asm__("FUN_082620fc");
int wrapTmc_3(int unused, int b, int c, int d) __asm__("FUN_08263f84");
int calleeTmc_4(int a, int b, int c, int d) __asm__("FUN_08264aec");
int wrapTmc_4(int unused, int b, int c, int d) __asm__("FUN_08264b74");
int forwardCTmcService(void *unused, int b, int c, int d)
{
    return g_CTmcService.invoke(b, c, d);
}

int forwardCTmcService_2(void *unused, int b, int c, int d)
{
    return g_CTmcService_2.invoke(b, c, d);
}

int CTmcWrap::call(int unused, int c, int d)
{
    return CTmcService_3::invoke(1, c, d);
}

int CTmcWrap_2::call(int unused, int c, int d)
{
    return CTmcService_4::invoke(1, c, d);
}

int forwardCTmcService_5(void *unused, int b, int c, int d)
{
    return g_CTmcService_5.invoke(b, c, d);
}

int wrapTmc(int unused, int b, int c, int d)
{
    return calleeTmc(1, b, c, d);
}

int wrapTmc_2(int unused, int b, int c, int d)
{
    return calleeTmc_2(2, b, c, d);
}

int forwardCTmcService_6(void *unused, int b, int c, int d)
{
    return g_CTmcService_6.invoke(b, c, d);
}

int wrapTmc_3(int unused, int b, int c, int d)
{
    return calleeTmc_3(100, b, c, d);
}

int wrapTmc_4(int unused, int b, int c, int d)
{
    return calleeTmc_4(1, b, c, d);
}
