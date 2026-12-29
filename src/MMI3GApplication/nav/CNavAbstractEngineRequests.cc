/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CNavEngineJobReq0C1EPviih=0x0820df14 _ZN17CNavEngineJobReq1C1EPviih=0x0821a444 _ZN17CNavEngineJobReq2C1EPviih=0x0821ceac _ZN17CNavEngineJobReq3C1EPviih=0x082233c8 _ZN17CNavEngineJobReq4C1EPviih=0x0821bd60 _ZN17CNavEngineJobReq5C1EPviih=0x0821e280 _ZN17CNavEngineJobReq6C1EPviih=0x0821f2b8 */

extern char g_navEngineReqTraceCtx[] __asm__("d_09b9e6ec");
void navEngineReqTrace(void *ctx, const char *fmt, ...) __asm__("FUN_08e832b0");
void navEngineEnqueueJob(char *queue, void *job) __asm__("FUN_08227c94");

struct CNavEngineJobReq0 {
    CNavEngineJobReq0(void *engine, int b, int c, unsigned char d);
    char m_data[40];
};
extern const char g_navEngineReqErr_0[] __asm__("s_0941e040");
void requestNavEngineJob_0(char *engine, int b, int c, unsigned char d) __asm__("FUN_0820df6c");
void requestNavEngineJob_0(char *engine, int b, int c, unsigned char d)
{
    CNavEngineJobReq0 *job = new CNavEngineJobReq0(engine, b, c, d);
    if (job)
        navEngineEnqueueJob(engine + 6620, job);
    else
        navEngineReqTrace(g_navEngineReqTraceCtx, g_navEngineReqErr_0);
}

struct CNavEngineJobReq1 {
    CNavEngineJobReq1(void *engine, int b, int c, unsigned char d);
    char m_data[40];
};
extern const char g_navEngineReqErr_1[] __asm__("s_094206b4");
void requestNavEngineJob_1(char *engine, int b, int c, unsigned char d) __asm__("FUN_0821a49c");
void requestNavEngineJob_1(char *engine, int b, int c, unsigned char d)
{
    CNavEngineJobReq1 *job = new CNavEngineJobReq1(engine, b, c, d);
    if (job)
        navEngineEnqueueJob(engine + 3116, job);
    else
        navEngineReqTrace(g_navEngineReqTraceCtx, g_navEngineReqErr_1);
}

struct CNavEngineJobReq2 {
    CNavEngineJobReq2(void *engine, int b, int c, unsigned char d);
    char m_data[40];
};
extern const char g_navEngineReqErr_2[] __asm__("s_0942144c");
void requestNavEngineJob_2(char *engine, int b, int c, unsigned char d) __asm__("FUN_0821cf04");
void requestNavEngineJob_2(char *engine, int b, int c, unsigned char d)
{
    CNavEngineJobReq2 *job = new CNavEngineJobReq2(engine, b, c, d);
    if (job)
        navEngineEnqueueJob(engine + 9988, job);
    else
        navEngineReqTrace(g_navEngineReqTraceCtx, g_navEngineReqErr_2);
}

struct CNavEngineJobReq3 {
    CNavEngineJobReq3(void *engine, int b, int c, unsigned char d);
    char m_data[40];
};
extern const char g_navEngineReqErr_3[] __asm__("s_09422d44");
void requestNavEngineJob_3(char *engine, int b, int c, unsigned char d) __asm__("FUN_08223420");
void requestNavEngineJob_3(char *engine, int b, int c, unsigned char d)
{
    CNavEngineJobReq3 *job = new CNavEngineJobReq3(engine, b, c, d);
    if (job)
        navEngineEnqueueJob(engine + 14088, job);
    else
        navEngineReqTrace(g_navEngineReqTraceCtx, g_navEngineReqErr_3);
}

struct CNavEngineJobReq4 {
    CNavEngineJobReq4(void *engine, int b, int c, unsigned char d);
    char m_data[40];
};
extern const char g_navEngineReqErr_4[] __asm__("s_09421110");
void requestNavEngineJob_4(char *engine, int b, int c, unsigned char d) __asm__("FUN_0821bdb8");
void requestNavEngineJob_4(char *engine, int b, int c, unsigned char d)
{
    CNavEngineJobReq4 *job = new CNavEngineJobReq4(engine, b, c, d);
    if (job)
        navEngineEnqueueJob(engine + 0x0000b8ac, job);
    else
        navEngineReqTrace(g_navEngineReqTraceCtx, g_navEngineReqErr_4);
}

struct CNavEngineJobReq5 {
    CNavEngineJobReq5(void *engine, int b, int c, unsigned char d);
    char m_data[40];
};
extern const char g_navEngineReqErr_5[] __asm__("s_09421b9c");
void requestNavEngineJob_5(char *engine, int b, int c, unsigned char d) __asm__("FUN_0821e2d8");
void requestNavEngineJob_5(char *engine, int b, int c, unsigned char d)
{
    CNavEngineJobReq5 *job = new CNavEngineJobReq5(engine, b, c, d);
    if (job)
        navEngineEnqueueJob(engine + 0x00028e9c, job);
    else
        navEngineReqTrace(g_navEngineReqTraceCtx, g_navEngineReqErr_5);
}

struct CNavEngineJobReq6 {
    CNavEngineJobReq6(void *engine, int b, int c, unsigned char d);
    char m_data[40];
};
extern const char g_navEngineReqErr_6[] __asm__("s_094227a8");
void requestNavEngineJob_6(char *engine, int b, int c, unsigned char d) __asm__("FUN_0821f310");
void requestNavEngineJob_6(char *engine, int b, int c, unsigned char d)
{
    CNavEngineJobReq6 *job = new CNavEngineJobReq6(engine, b, c, d);
    if (job)
        navEngineEnqueueJob(engine + 0x00018754, job);
    else
        navEngineReqTrace(g_navEngineReqTraceCtx, g_navEngineReqErr_6);
}
