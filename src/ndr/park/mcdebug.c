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
