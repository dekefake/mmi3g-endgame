/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern "C" {
extern char d_09ce33f0[];
extern char s_095abb3c[];
extern char d_095abb44[];
extern char d_095abb48[];
extern char s_095abb4c[];
void swdlTraceEnter(void *trace, void *info) __asm__("FUN_08079758");
void swdlTraceLog(void *trace, const char *fmt, const char *a, const char *b) __asm__("FUN_08079ddc");
void swdlTraceLeave(void *trace) __asm__("FUN_0807970c");
void swdlNotifyMask(void *self, unsigned mask) __asm__("FUN_0872b0e8");
void *swdlFindTarget(void *self, const char *name) __asm__("FUN_086ec84c");
int swdlCloseHandle(void *handle) __asm__("FUN_086e85c4");
}

void swdlTraceNotify(void *self, unsigned mask) __asm__("FUN_0862f720");
void swdlTraceNotify(void *self, unsigned mask)
{
    int trace;
    swdlTraceEnter(&trace, d_09ce33f0);
    swdlTraceLog(&trace, s_095abb4c, (mask & 1) ? s_095abb3c : d_095abb44, (mask & 2) ? d_095abb48 : d_095abb44);
    swdlNotifyMask(self, mask);
    swdlTraceLeave(&trace);
}

int swdlCloseTarget(void *self, const char *name) __asm__("FUN_086ec984");
int swdlCloseTarget(void *self, const char *name)
{
    void *handle = swdlFindTarget(self, name);
    if (!handle)
        return -1;
    if (swdlCloseHandle(handle) != 0)
        return -1;
    return 0;
}
