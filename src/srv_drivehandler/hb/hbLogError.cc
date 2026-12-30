extern "C" char *strerror(int error);
void hbErrorLog(int channel, int level, const char *format, ...) __asm__("FUN_08059664");
void hbLogError(int channel, int level, int error, const char *text) __asm__("FUN_080564c0");

extern const char unknownError[] __asm__("s_080774f8");
extern const char systemErrorFormat[] __asm__("s_08077500") = "%s (operating system error %d, %s)";

void hbLogError(int channel, int level, int error, const char *text)
{
    const char *name = strerror(error);
    if (!name)
        name = unknownError;
    hbErrorLog(channel, level, systemErrorFormat, text, error, name);
}
