/* cflags: -std=gnu99 -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin -fno-regmove */
/* asmtree-syms: memcpy=0x08049910 memset=0x0804b7cc strncpy=0x0804b1ac strncat=0x0804b52c snprintf=0x080492f0 strlen=0x0804cc08 strcat=0x0804a8ec open=0x0804cc5c TraceEvent=0x0804b9c4 */
enum { TraceUserEvent = 0x30000020, TraceConsole = 2100, TextSize = 64 };
enum { OpenConsoleFlags = 0x82 };

extern int g_consoleFiles[] __asm__("d_09a5b788");
extern const char g_consoleName[] __asm__("s_09876310");
extern const char g_consoleSuffix[] __asm__("s_09876350");
extern const char g_openConsole[] __asm__("s_09876358");
extern const char g_openFailed[] __asm__("s_09876368");
extern const char g_nullFill[] __asm__("s_09876384");

void *memcpy(void *target, const void *source, unsigned size);
void *memset(void *target, int value, unsigned size);
char *strncpy(char *target, const char *source, unsigned size);
char *strncat(char *target, const char *source, unsigned size);
unsigned strlen(const char *text);
char *strcat(char *target, const char *source);
int snprintf(char *text, unsigned size, const char *format, ...);
int open(const char *name, int flags, ...);
int TraceEvent(int code, ...);
const char *getConsoleDirectory() __asm__("FUN_09387ff8");
int getConsoleIndex(int channel) __asm__("FUN_08e89d4c");
int openConsole(int channel) __asm__("FUN_08e89d70");

int openConsole(int channel)
{
    char name[TextSize];
    char text[14];
    char message[TextSize];
    int index;
    int file;
    char letter;
    memcpy(name, g_consoleName, 27);
    memset(name + 27, 0, sizeof(name) - 27);
    index = getConsoleIndex(channel);
    file = g_consoleFiles[index];
    letter = '0' + index;
    if (file == -1) {
        if (getConsoleDirectory()) {
            strncpy(name, getConsoleDirectory(), sizeof(name));
            strncat(name, g_consoleSuffix, sizeof(name));
        }
        name[strlen(name) - 1] = letter;
        memcpy(text, g_openConsole, sizeof(text));
        text[12] = letter;
        TraceEvent(TraceUserEvent, TraceConsole, text);
        file = open(name, OpenConsoleFlags, 0);
        if (file == -1) {
            snprintf(message, sizeof(message), g_openFailed, letter);
            message[sizeof(message) - 1] = 0;
            if (strlen(message) <= 7)
                strcat(message, g_nullFill);
            TraceEvent(TraceUserEvent, TraceConsole, message);
        }
        g_consoleFiles[index] = file;
    }
    return file;
}
