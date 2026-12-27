extern int mcInputWarned[] __asm__("d_0809c7b4");
extern int mcReadOpenWarned __asm__("d_0809a42c");

int mcOpenChannel(char ch)
{
    char buf[120];
    int len = 19;
    int fd;
    int c = ch;
    const char *names[9] = { "/temic/1", "/navi/S", "/trace/0", "/st10/0", "/frame/0", "/temic/0", "/dsp/0",
                             "/custom/0", "/custom/1" };
    if (mcRootName == 0)
        memcpy(buf, "/hbsystem/multicore", len);
    else {
        if (mcRootLength == 0 || mcRootLength > 120) {
            if (mcInputWarned[ch] == 0) {
                slogf(10000, 4, "%s openInputFile Opened filename root too big %s len =  %d", mcName(), mcRootName,
                      mcRootLength);
                mcInputWarned[ch] = 1;
            }
            return -1;
        }
        memcpy(buf, mcRootName, mcRootLength);
        len = mcRootLength;
    }
    if (ch < 'R') {
        if (len + 8 > 120) {
            if (mcInputWarned[c] == 0) {
                slogf(10000, 4, "%s openInputFile Opened filename too long, len = %d", mcName(), len + 8);
                mcInputWarned[c] = 1;
            }
            return -1;
        }
        memcpy(buf + len, "/navi/", 7);
        if (!isprint(c))
            return -1;
        buf[len + 6] = c;
        buf[len + 7] = 0;
        fd = open(buf, O_RDWR | O_NONBLOCK | O_EXCL, 0);
    } else {
        const char *n;
        int l;
        if (ch > 'Z')
            return -1;
        n = names[c - 'R'];
        l = strlen(n) + 1;
        l += len;
        if (l > 120) {
            if (mcInputWarned[c] == 0) {
                slogf(10000, 4, "%s openInputFile Opened filename root too long len = %d", mcName(), l);
                mcInputWarned[c] = 1;
            }
            return -1;
        }
        memcpy(buf + len, n, strlen(n) + 1);
        fd = open(buf, O_RDWR | O_NONBLOCK | O_EXCL, 0);
    }
    if (fd == -1) {
        int e = errno;
        if (mcReadOpenWarned == 0) {
            slogf(10000, 4, "%s MultiConsole read open %s error %d", mcName(), buf, e);
            mcReadOpenWarned = 1;
        }
    } else
        slogf(10000, 4, "%s Opened %s for input fd %d", mcName(), buf, fd);
    return fd;
}

static __inline__ int setLevel(char module, int level)
{
    if (level < -1 || level > 3)
        return 0;
    mcLevels[module] = level;
    return 1;
}

static __inline__ int getLevel(char module)
{
    int l = mcLevels[module];
    if (l == -1)
        return mcDefaultLevel;
    return l;
}

int mcCmdSetLevel(const char *cmd)
{
    int ok = 0;
    char c;
    if (cmd == 0)
        return 0;
    cmd += 9;
    while (*cmd == ' ')
        cmd++;
    c = *cmd;
    if (!isprint(c))
        return 0;
    cmd++;
    while (*cmd == ' ')
        cmd++;
    if (*cmd++ != ',')
        return 0;
    while (*cmd == ' ')
        cmd++;
    switch (*cmd++) {
    case '-':
        if (*cmd == '1')
            ok = setLevel(c, -1);
        break;
    case '0':
        ok = setLevel(c, 0);
        break;
    case '1':
        ok = setLevel(c, 1);
        break;
    case '2':
        ok = setLevel(c, 2);
        break;
    case '3':
        ok = setLevel(c, 3);
        break;
    }
    multicoreLog(48, 0, "setDbgLvl: %c %s actual dbglvl %d", c, ok == 0 ? "failed" : "ok", getLevel(c));
    return 0;
}
