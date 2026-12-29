/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern void Shell_onEvent20(void) __asm__("FUN_089faf74");
extern void Shell_onEvent21(void) __asm__("FUN_089fafe8");
extern void Shell_onEvent22(void) __asm__("FUN_089fb05c");
extern const char s_no_store[] __asm__("s_09728af0");
extern void shellCallback(void) __asm__("FUN_08a1e5e2");
extern void DownloadManagerClose(int) __asm__("FUN_08a1ec28");
extern int Engine_canOpen(int, int, int, int) __asm__("FUN_08a44634");
extern int Engine_pageProgress(int, int) __asm__("FUN_08a4285c");
extern int Engine_stopElement(int, int, int) __asm__("FUN_08a44ca4");
extern int Handle_free(int) __asm__("FUN_08b03e3c");
extern int Handle_lock(int) __asm__("FUN_08b03e80");
extern void Handle_unlock(int) __asm__("FUN_08b03ea8");
extern int ImageScan_isCopyable(int, int) __asm__("FUN_089f7d20");
extern void PageInvalidate(int, int) __asm__("FUN_08a434f0");
extern int Resource_state(int, int, int, int) __asm__("FUN_08a71a80");
extern int Shell_engine(int) __asm__("FUN_089f75ae");
extern int Shell_fromEngine(int, int, int, int) __asm__("FUN_089f878c");
extern int Shell_removePage(int, int, int, int) __asm__("FUN_089f7730");
extern int TextRef_length(int) __asm__("FUN_08b8f848");
extern int TextRef_lock(int) __asm__("FUN_08b03f08");
extern void TextRef_unlock(int) __asm__("FUN_08b03f30");
extern int nfMemset(int, int, int) __asm__("FUN_08a68268");
extern int nfStartsWithNoCase(int, int, int) __asm__("FUN_08a68db8");
extern int shellHelper(int, int, int, int) __asm__("FUN_08a447f0");
extern void shellHelper2(int, int, int, int) __asm__("FUN_08a1dd42");
extern int shellHelper3(int, int, int, int) __asm__("FUN_08a1dd42");
extern int shellHelper4(int, int, int) __asm__("FUN_08a17a50");
extern int shellHelper5(int, int) __asm__("FUN_08a16fe0");
extern void shellHelper6(int, int, int, int) __asm__("FUN_089ff7cc");
extern int streamLength(int) __asm__("FUN_08a71ac8");

struct ShellObject;
struct ShellEntry;

struct ShellObject {
    int f_0;
    int f_4;
};

struct ShellEntry {
    char pad0[60];
    int f_60;
    int f_64;
    int f_68;
};

int shell_Resource_state(int a, int b, int c, int d) __asm__("FUN_089f7db8");
int shell_Resource_state(int a, int b, int c, int d)
{
    int t1 = Resource_state(b, b, c, d);
    int t2 = streamLength(b);
    int t3 = TextRef_lock(t1);
    int t4 = ImageScan_isCopyable(t3, t2);
    TextRef_unlock(t1);
    return t4;
}

int shell_TextRef_lock(int a, int b, int c, int d) __asm__("FUN_089f7e44");
int shell_TextRef_lock(int a, int b, int c, int d)
{
    int t1 = TextRef_lock(a);
    int t2 = TextRef_length(a);
    int t3 = nfStartsWithNoCase(t1, t2, (int)s_no_store);
    TextRef_unlock(a);
    return t3;
}

int shell_Shell_removePage(int a, int b, int c, int d) __asm__("FUN_089f8774");
int shell_Shell_removePage(int a, int b, int c, int d)
{
    return Shell_removePage(a, b, c, d);
}

int Shell_closePage2(int a, int b, int c, int d) __asm__("FUN_089f9a28");
int Shell_closePage2(int a, int b, int c, int d)
{
    int t1 = Shell_engine(a);
    PageInvalidate(t1, b);
    return 0;
}

int shell_Shell_engine(int a, int b, int c, int d) __asm__("FUN_089f9a58");
int shell_Shell_engine(int a, int b, int c, int d)
{
    int t1 = Shell_engine(a);
    return shellHelper(t1, b, c, d);
}

int shell_Shell_engine2(int a, int b, int c, int d) __asm__("FUN_089f9c24");
int shell_Shell_engine2(int a, int b, int c, int d)
{
    int t1 = Shell_engine(a);
    return Engine_stopElement(t1, b, 0);
}

int shell_Shell_engine3(int a, int b, int c, int d) __asm__("FUN_089fa2b0");
int shell_Shell_engine3(int a, int b, int c, int d)
{
    int t1 = Shell_engine(a);
    return Engine_canOpen(t1, b, c, d);
}

int Shell_hasSecureContent2(int a, int b, int c, int d) __asm__("FUN_089fa2ec");
int Shell_hasSecureContent2(int a, int b, int c, int d)
{
    int t1 = Shell_engine(a);
    return Engine_pageProgress(t1, b);
}

int shellCall(int a, int b) __asm__("FUN_089fb0d0");
int shellCall(int a, int b)
{
    shellHelper2(b, 0, (int)shellCallback, (int)Shell_onEvent20);
    shellHelper2(b, 2, (int)shellCallback, (int)Shell_onEvent21);
    return shellHelper3(b, 1, (int)shellCallback, (int)Shell_onEvent22);
}

int CertificateData_clear2(int a, int b, int c, int d) __asm__("FUN_089fbb08");
int CertificateData_clear2(int a, int b, int c, int d)
{
    return nfMemset(a, 0, 12);
}

int Shell_setPageActive2(int a, int b, int c, int d) __asm__("FUN_089ff404");
int Shell_setPageActive2(int a, int b, int c, int d)
{
    int t1 = Shell_engine(a);
    return shellHelper4(t1, b, c);
}

int shell_Shell_engine4(int a, int b, int c, int d) __asm__("FUN_089ff438");
int shell_Shell_engine4(int a, int b, int c, int d)
{
    int t1 = Shell_engine(a);
    return shellHelper5(t1, b);
}

void ThreadLock_destroy2(struct ShellObject *a, int b, int c, int d) __asm__("FUN_089ff7f4");
void ThreadLock_destroy2(struct ShellObject *a, int b, int c, int d)
{
    shellHelper6((int)a, b, c, d);
    a->f_0 = 0;
    a->f_4 = 0;
}

int Downloads_destroy2(int a, int b, int c, int d) __asm__("FUN_089ffa34");
int Downloads_destroy2(int a, int b, int c, int d)
{
    int t1 = Handle_lock(a);
    DownloadManagerClose(t1);
    Handle_unlock(a);
    return Handle_free(a);
}

int shell_Handle_lock(int a, int b, int c, int d) __asm__("FUN_089ffe58");
int shell_Handle_lock(int a, int b, int c, int d)
{
    struct ShellEntry *t1 = (struct ShellEntry *)Handle_lock(a);
    int t2 = t1->f_60;
    Handle_unlock(a);
    return t2;
}

int Browser_pageHandler2(int a, int b, int c, int d) __asm__("FUN_089ffe8c");
int Browser_pageHandler2(int a, int b, int c, int d)
{
    struct ShellEntry *t1 = (struct ShellEntry *)Handle_lock(a);
    int t2 = t1->f_64;
    Handle_unlock(a);
    return t2;
}

int Browser_pageOwner2(int a, int b, int c, int d) __asm__("FUN_089ffec4");
int Browser_pageOwner2(int a, int b, int c, int d)
{
    struct ShellEntry *t1 = (struct ShellEntry *)Handle_lock(a);
    int t2 = t1->f_68;
    Handle_unlock(a);
    return t2;
}
