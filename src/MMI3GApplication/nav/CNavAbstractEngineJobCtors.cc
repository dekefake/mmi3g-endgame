/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

void initNavEngineJobBase(void *self, unsigned char flags) __asm__("FUN_0822776c");
struct CNavEngineJob {
    char *m_vtable;
    char m_pad4[20];
    int m_jobId;
    int m_engine;
    int m_paramB;
    int m_paramC;
};

void navJobPrepare_0(int c) __asm__("FUN_081fd97c");
void navJobBind_0(int c, int id) __asm__("FUN_0820df04");
void navJobPrepare_1(int c) __asm__("FUN_0821a414");
void navJobBind_1(int c, int id) __asm__("FUN_0821a430");
void navJobPrepare_2(int c) __asm__("FUN_0821dd0c");
void navJobBind_2(int c, int id) __asm__("FUN_0821dd48");

extern char g_navJobVt_0[] __asm__("d_0941decc");
void constructNavEngineJob_0(CNavEngineJob *self, int engine, int b, int c, unsigned char d) __asm__("FUN_0820df14");
void constructNavEngineJob_0(CNavEngineJob *self, int engine, int b, int c, unsigned char d)
{
    initNavEngineJobBase(self, d);
    self->m_engine = engine;
    self->m_vtable = g_navJobVt_0;
    self->m_paramB = b;
    self->m_paramC = c;
    navJobPrepare_0(c);
    navJobBind_0(self->m_paramC, self->m_jobId);
}

extern char g_navJobVt_1[] __asm__("d_09420588");
void constructNavEngineJob_1(CNavEngineJob *self, int engine, int b, int c, unsigned char d) __asm__("FUN_0821a444");
void constructNavEngineJob_1(CNavEngineJob *self, int engine, int b, int c, unsigned char d)
{
    initNavEngineJobBase(self, d);
    self->m_engine = engine;
    self->m_vtable = g_navJobVt_1;
    self->m_paramB = b;
    self->m_paramC = c;
    navJobPrepare_1(c);
    navJobBind_1(self->m_paramC, self->m_jobId);
}

extern char g_navJobVt_2[] __asm__("d_09420f84");
void constructNavEngineJob_2(CNavEngineJob *self, int engine, int b, int c, unsigned char d) __asm__("FUN_0821bd60");
void constructNavEngineJob_2(CNavEngineJob *self, int engine, int b, int c, unsigned char d)
{
    initNavEngineJobBase(self, d);
    self->m_engine = engine;
    self->m_vtable = g_navJobVt_2;
    self->m_paramB = b;
    self->m_paramC = c;
    navJobPrepare_0(c);
    navJobBind_0(self->m_paramC, self->m_jobId);
}

extern char g_navJobVt_3[] __asm__("d_094212a4");
void constructNavEngineJob_3(CNavEngineJob *self, int engine, int b, int c, unsigned char d) __asm__("FUN_0821ceac");
void constructNavEngineJob_3(CNavEngineJob *self, int engine, int b, int c, unsigned char d)
{
    initNavEngineJobBase(self, d);
    self->m_engine = engine;
    self->m_vtable = g_navJobVt_3;
    self->m_paramB = b;
    self->m_paramC = c;
    navJobPrepare_0(c);
    navJobBind_0(self->m_paramC, self->m_jobId);
}

extern char g_navJobVt_4[] __asm__("d_09421a20");
void constructNavEngineJob_4(CNavEngineJob *self, int engine, int b, int c, unsigned char d) __asm__("FUN_0821e280");
void constructNavEngineJob_4(CNavEngineJob *self, int engine, int b, int c, unsigned char d)
{
    initNavEngineJobBase(self, d);
    self->m_engine = engine;
    self->m_vtable = g_navJobVt_4;
    self->m_paramB = b;
    self->m_paramC = c;
    navJobPrepare_2(c);
    navJobBind_2(self->m_paramC, self->m_jobId);
}

extern char g_navJobVt_5[] __asm__("d_09422614");
void constructNavEngineJob_5(CNavEngineJob *self, int engine, int b, int c, unsigned char d) __asm__("FUN_0821f2b8");
void constructNavEngineJob_5(CNavEngineJob *self, int engine, int b, int c, unsigned char d)
{
    initNavEngineJobBase(self, d);
    self->m_engine = engine;
    self->m_vtable = g_navJobVt_5;
    self->m_paramB = b;
    self->m_paramC = c;
    navJobPrepare_0(c);
    navJobBind_0(self->m_paramC, self->m_jobId);
}

extern char g_navJobVt_6[] __asm__("d_09422bbc");
void constructNavEngineJob_6(CNavEngineJob *self, int engine, int b, int c, unsigned char d) __asm__("FUN_082233c8");
void constructNavEngineJob_6(CNavEngineJob *self, int engine, int b, int c, unsigned char d)
{
    initNavEngineJobBase(self, d);
    self->m_engine = engine;
    self->m_vtable = g_navJobVt_6;
    self->m_paramB = b;
    self->m_paramC = c;
    navJobPrepare_0(c);
    navJobBind_0(self->m_paramC, self->m_jobId);
}
