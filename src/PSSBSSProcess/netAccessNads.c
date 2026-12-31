/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct NetAccessCmd {
    int timeout;
    const char *cmd;
    const char *resp;
    int repeat;
    int next;
};

struct NetAccessNad {
    const char *name;
    int f4;
    int f8;
    int fc;
    const struct NetAccessCmd *cmds;
};

struct NetAccessCmd netAccess_ac75Cmds[] = {
    { 100, "AT\r", "OK", 1, 1 },
#ifdef OLD_SERVICES
    { 100, "AT+GMR\r", "REVISION", 0, 2 },
    { 100, "ATI255\r", "EC ", 0, 3 },
    { 100, "AT^SCFG=\"Misc/CId\"\r", "^SCFG: \"Misc/CId\",\"", 0, 4 },
#else
    { 100, "AT+GMR\r", "REVISION ", 0, 2 },
    { 100, "ATI1\r", "SIEMENS\r\nAC75\r\nREVISION ", 0, 3 },
    { 100, "ATI255\r", "EC ", 0, 4 },
    { 100, "AT^SCFG=\"Misc/CId\"\r", "^SCFG: \"Misc/CId\",\"", 0, 5 },
#endif
    { 100, "AT\\Q3\r", "OK", 0, 1 },
    { 100, "AT&S0\r", "OK", 0, 1 },
    { 100, "AT\r", "OK", 2, 1 },
    { 0 },
};

struct NetAccessCmd netAccess_mdsCmds[2] = {
    { 100, "AT\r", "OK", 0, 1 },
    { 0 },
};

struct NetAccessNad netAccess_nads[3] __asm__("d_083b16d0") = {
    { "AC75", 1, 98, 1, netAccess_ac75Cmds },
    { "MDS", 0, 31, 0, netAccess_mdsCmds },
    { 0 },
};
