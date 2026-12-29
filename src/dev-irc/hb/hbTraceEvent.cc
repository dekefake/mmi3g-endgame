extern "C" int TraceEvent(int mode, ...);

int hbErrno() __asm__("FUN_0806ad78");
int hbTraceString(const char *text, int length) __asm__("FUN_0806ab40");

int hbTraceString(const char *text, int length)
{
    int ok = 0;
    if (length) {
        if (TraceEvent(0x30000020, text, length) != -1 || hbErrno() == 48)
            ok = 1;
    }
    return ok;
}
