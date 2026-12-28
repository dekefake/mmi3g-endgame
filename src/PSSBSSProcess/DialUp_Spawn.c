/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DialUpPattern {
    const char *str;
    int result;
};

struct DialUpProcList;

int DialUp_SplitArgs(char ***argv, const char *cmd) __asm__("FUN_081616e8");
int pipe(int *fds) __asm__("pipe");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int strcmp(const char *a, const char *b) __asm__("strcmp");
int snprintf(char *buf, unsigned int n, const char *fmt, ...) __asm__("snprintf");
int spawnvp(int mode, const char *path, char **argv) __asm__("spawnv");
int close(int fd) __asm__("close");
int DialUp_Expect(int fd, int timeout, struct DialUpPattern *pat, unsigned int patSize, char **buf, unsigned int *len) __asm__("FUN_081618c4");
int DialUp_ProcListAdd(struct DialUpProcList *l, const char *name, int pid, int fdIn, int fdOut) __asm__("FUN_08161580");
int DialUp_Terminate(int pid, int fdIn, int fdOut, int wait) __asm__("FUN_08161ad0");
int DialUp_Spawn(const char *cmd, struct DialUpProcList *l, const char *name) __asm__("FUN_08161b3c");

const struct DialUpPattern dialUpSpawnPatterns[6] __asm__("d_08351e50") = {
    { "PPPD Status: Connection Established" },
    { "PPPD Status: Connection Terminated", 2 },
    { "ERROR", 2 },
    { "unrecognized option", 2 },
    { "too few parameters for option", 2 },
    { "NO DIALTONE", 2 },
};

int DialUp_Spawn(const char *cmd, struct DialUpProcList *l, const char *name)
{
    char **argv;
    int fds[2];
    unsigned int i = 0;
    int found = 0;
    int pid;
    int ret;

    if (DialUp_SplitArgs(&argv, cmd) == 0)
        return 5;
    if (pipe(fds) == -1) {
        internStarRec_PAL_free(argv);
        return 5;
    }
    for (; argv[i] != 0; i++) {
        if (strcmp(argv[i], "___LOGFD___") == 0) {
            if (snprintf(argv[i], 13, "%d", fds[1]) > 0)
                found = 1;
            break;
        }
    }
    if (found == 0 || (pid = spawnvp(1, "/usr/sbin/pppd", argv), internStarRec_PAL_free(argv), pid == -1)) {
        close(fds[0]);
        close(fds[1]);
        return 5;
    }
    ret = DialUp_Expect(fds[0], 30, dialUpSpawnPatterns, sizeof(dialUpSpawnPatterns), 0, 0);
    if (ret == 0) {
        if (DialUp_ProcListAdd(l, name, pid, fds[0], fds[1]) == 0)
            ret = 5;
    }
    if (ret != 0)
        DialUp_Terminate(pid, fds[0], fds[1], 0);
    return ret;
}
