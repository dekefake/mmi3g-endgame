/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

extern int s_isStopped[] __asm__("d_09a57644");
extern char s_engine[] __asm__("d_09d09474");

void engineStop(void *engine, int mode) __asm__("FUN_08bf0d9c");
int optionGet(int option) __asm__("FUN_08bf4e50");
int nameOpen(const char *name) __asm__("FUN_08bf0fa0");
int nameOpenDefault(void) __asm__("FUN_08bf0c44");

void engineAbort(void) __asm__("FUN_08bf0ea4");
void browserStop(void) __asm__("FUN_08bf0ed8");
void engineRestart(void) __asm__("FUN_08bf0f0c");
int optionGetChar(char option) __asm__("FUN_08bf255c");
int nameOpenOrDefault(const char *name) __asm__("FUN_08bf6a48");

void engineAbort(void)
{
    if (!*s_isStopped)
        engineStop(s_engine, 0);
}

void browserStop(void)
{
    if (!*s_isStopped)
        engineStop(s_engine, 0);
}

void engineRestart(void)
{
    if (!*s_isStopped)
        engineStop(s_engine, 1);
}

int optionGetChar(char option)
{
    return optionGet((signed char)option);
}

int nameOpenOrDefault(const char *name)
{
    if (name && *name)
        return nameOpen(name);
    return nameOpenDefault();
}
