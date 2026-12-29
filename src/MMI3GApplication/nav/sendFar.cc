/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
struct SSpdFar;
struct CSpdPort;

extern int s_infoTrace[] __asm__("d_09a32f08");
extern int s_dataTrace[] __asm__("d_09a32f18");
extern int s_distance __asm__("d_09cc6d50");
extern const char s_nameAndValue[] __asm__("s_094672e8");
extern const char s_name[] __asm__("d_094672f0");

enum { FAR_SIZE = 296 };

int rgTraceEnabled(void *context) __asm__("FUN_08e8319c");
void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
int putMessage(CSpdPort *port, const void *message, unsigned int size, int flags) __asm__("FUN_08ea1938");
short sendFar(CSpdPort *port, const SSpdFar *message, const char *name) __asm__("FUN_082c11d8");

short sendFar(CSpdPort *port, const SSpdFar *message, const char *name)
{
    if (rgTraceEnabled(s_infoTrace))
        rgTrace(s_dataTrace, s_nameAndValue, name, s_distance);
    else
        rgTrace(s_infoTrace, s_name, name);
    return putMessage(port, message, FAR_SIZE, 0);
}
