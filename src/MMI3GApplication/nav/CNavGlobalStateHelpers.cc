/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void speechNotifyDone(int a, int b, int c, int d) __asm__("FUN_082a7b84");
int guidanceLogStatus(const char *fmt, int a, int b, int d) __asm__("FUN_082ada00");
void mostHandleReset(int handle, int b, int c, int d) __asm__("FUN_09398edc");
int mostHandleCommit(int handle, int a, int b) __asm__("FUN_093991b4");

struct SSpeechGlobalState {
    int m_pad[7];
    int m_active;
};

struct SGuidanceTarget {
    int m_pad[161];
    int m_state;
};

struct SGuidanceGlobals {
    int m_pad;
    SGuidanceTarget *m_target;
};

struct STraceChannel {
    int setup(int module, const char *name, int output, int level, int isEnabled, int hasTime, int colour, int flags)
        __asm__("FUN_08e833b0");
    int m_data[4];
};

struct STraceModule {
    STraceChannel m_channels[5];
    signed char m_initialized;
};

struct STraceFlags {
    int m_flag0;
    int m_flag1;
    int m_flag2;
    int m_flag3;
};

struct SMostGlobalState {
    int m_pad[2];
    int m_handle;
};

extern SSpeechGlobalState g_speechState __asm__("d_09cb8d9c");
extern SGuidanceGlobals g_guidanceGlobals __asm__("d_09cc74e0");
extern const char g_guidanceText[] __asm__("s_09461ec0");
extern STraceFlags g_traceFlags __asm__("d_09d46a44");
extern const char g_traceModuleName[] __asm__("d_0991d78c");
extern SMostGlobalState g_mostGlobals __asm__("d_09d2e5f4");

void clearSpeechActiveFlag(int a, int b, int c, int d) __asm__("FUN_082a7c24");
int updateGuidanceState(int state, int b, int c, int d) __asm__("FUN_082adaac");
int initNavTraceChannels(STraceModule *module) __asm__("FUN_08f05fec");
int resetMostGlobalHandle(int a, int b, int c, int d) __asm__("FUN_09399488");

void clearSpeechActiveFlag(int a, int b, int c, int d)
{
    speechNotifyDone(a, b, c, d);
    g_speechState.m_active = 0;
}

int updateGuidanceState(int state, int b, int c, int d)
{
    g_guidanceGlobals.m_target->m_state = state;
    return guidanceLogStatus(g_guidanceText, state, 0, d);
}

int initNavTraceChannels(STraceModule *module)
{
    module->m_initialized = 0;
    g_traceFlags.m_flag1 = 1;
    g_traceFlags.m_flag0 = 1;
    g_traceFlags.m_flag3 = 1;
    g_traceFlags.m_flag2 = 1;
    module->m_channels[0].setup(5, g_traceModuleName, 1, 1, 1, 0, 0, 1);
    module->m_channels[1].setup(5, g_traceModuleName, 1, 1, 1, 0, 0, 1);
    module->m_channels[2].setup(5, g_traceModuleName, 1, 1, 1, 0, 0, 1);
    module->m_channels[3].setup(5, g_traceModuleName, 1, 1, 1, 0, 0, 1);
    return module->m_channels[4].setup(5, g_traceModuleName, 1, 1, 1, 0, 0, 1);
}

int resetMostGlobalHandle(int a, int b, int c, int d)
{
    mostHandleReset(g_mostGlobals.m_handle, b, c, d);
    return mostHandleCommit(g_mostGlobals.m_handle, 0, 0);
}
