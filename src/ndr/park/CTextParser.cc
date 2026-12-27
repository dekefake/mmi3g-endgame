int CTextParser::readParams(int *t, char *s)
{
    int r = -1;
    char path[256];
    if (s == 0)
        return r;
    if (strlen(s) > 0x3fff) {
        debugErr("CTextParser::processToken: parameter size exceeds max. size of %d bytes\n", 0x100);
        return r;
    }
    switch (t[0]) {
    case 0x10:
    case 0x11:
    case 0x1d:
        *(float *)&t[1] = atof(s);
        break;
    case 0x16:
    case 0x17:
    case 0x1c: {
        char *p = mPre.quoted(s, " \t\"");
        if (p == 0)
            return r;
        strncpy((char *)&t[1], p, 0x3fff);
        break;
    }
    case 0x30:
        parseCreate(t, s);
        CConfigLogger::print("Id=0x%08x, %3d Bytes, Flags=%d, Prio=%2d, Sched=%d, Timeout=%5ld ms | ", t[1],
                             ((short *)t)[13], ((short *)t)[8], ((short *)t)[9], ((short *)t)[10], t[3]);
        break;
    case 0x31:
        parsePair2(t, s);
        CConfigLogger::print("Id=0x%lx, Ln=0x%lx | ", t[1], t[2]);
        break;
    case 0x32:
        parseIdList(t, s);
        CConfigLogger::print("Id=0x%lx, %d elements | ", t[1], t[2]);
        break;
    case 0x33:
        parsePair(t, s);
        CConfigLogger::print("Id=0x%lx, Alias=0x%lx\n", t[1], t[2]);
        break;
    case 0x34:
        parseMonitor(t, s);
        break;
    case 0x35:
        parseList(t, s);
        break;
    case 0x37:
        parse7(t, s);
        CConfigLogger::print("Id=0x%lx, %s | ", t[1], t[7] != 0 ? "internal" : "external");
        break;
    case 0x50: {
        char *end;
        t[1] = strtol(s, &end, 0);
        CConfigLogger::print("Id=0x%lx | ", t[1]);
        break;
    }
    case 0x52:
        parse2(t, s);
        break;
    case 0x53: {
        char *end;
        t[1] = strtol(s, &end, 0);
        break;
    }
    case 0x60: {
        char *buf = 0;
        char *save = 0;
        char *name = strtok_r(s, " \t=", &save);
        strcpy(path, mFile);
        char *q = strrchr(path, '/');
        if (q == 0 && (q = strrchr(path, '\\')) == 0) {
            debugErr("CTextParser::processToken: inclusion of config file(%s) failed because of invalid config path\n", s);
            return r;
        }
        q[1] = 0;
        strcat(path, name);
        int n = includeConfig(path, &buf);
        if (n > 0) {
            if (insertIncludedConfig(n, buf) == -1) {
                debugErr("CTextParser::processToken: inclusion of config file(%s) failed \n", s);
                CConfigLogger::print("   ERROR: CTextParser::processToken: inclusion of config file(%s) failed \n", s);
            }
            free(buf);
        }
        break;
    }
    }
    return r;
}

struct CBinRecord {
    unsigned short len;
    unsigned short type;
    union {
        int v[8];
        char s[32];
        short w;
        struct {
            int id;
            int a;
            unsigned short flags;
            unsigned short prio;
            unsigned short sched;
            unsigned short f18;
            int timeout;
            unsigned short nameLen;
            unsigned short dataLen;
        } c;
        struct {
            int id;
            int a;
            int b;
            unsigned short len1;
            unsigned short len2;
        } m;
    } u;
};

int CTextParser::processToken(int *t, char *s)
{
    CBinRecord rec;
    int major;
    int minor;
    if ((mOut == 0 || s == 0) != 0)
        return 0;
    rec.type = 0;
    if (strlen(s) > 0x3fff) {
        debugErr("CTextParser::processToken: parameter size exceeds max. size of %d bytes\n", 0x100);
        return 1;
    }
    switch (t[0]) {
    case 0x10:
        rec.type = 0x10;
    case 0x11:
        if (rec.type == 0)
            rec.type = 0x11;
    case 0x1d:
        sscanf(s, "%d.%d", &major, &minor);
        rec.len = 6;
        if (rec.type == 0)
            rec.type = 0x1d;
        rec.u.v[0] = major << 24 | minor & 0xffffff;
        fwrite(&rec, rec.len + 2, 1, mOut);
        break;
    case 0x16: {
        memset(rec.u.s, 0, 32);
        int n = 31;
        if (strlen((char *)&t[1]) < 31) {
            n = strlen((char *)&t[1]);
            strncpy(rec.u.s, (char *)&t[1], n);
        } else
            strncpy(rec.u.s, (char *)&t[1], 31);
        int pad = -(n + 5) & 3;
        rec.type = 0x16;
        rec.len = n + 3 + pad;
        fwrite(&rec, rec.len - pad + 2, 1, mOut);
        fwrite("UUU", pad, 1, mOut);
        break;
    }
    case 0x17: {
        memset(rec.u.s, 0, 32);
        int n = 31;
        if (strlen((char *)&t[1]) < 31) {
            n = strlen((char *)&t[1]);
            strncpy(rec.u.s, (char *)&t[1], n);
        } else
            strncpy(rec.u.s, (char *)&t[1], 31);
        int pad = -(n + 5) & 3;
        rec.type = 0x17;
        rec.len = n + 3 + pad;
        fwrite(&rec, rec.len - pad + 2, 1, mOut);
        fwrite("UUU", pad, 1, mOut);
        break;
    }
    case 0x1c: {
        memset(rec.u.s, 0, 32);
        int n = 31;
        if (strlen((char *)&t[1]) < 31)
            n = strlen((char *)&t[1]);
        strncpy(rec.u.s, (char *)&t[1], n);
        rec.type = 0x1c;
        int pad = -(n + 5) & 3;
        rec.len = n + 3 + pad;
        fwrite(&rec, rec.len - pad + 2, 1, mOut);
        fwrite("UUU", pad, 1, mOut);
        break;
    }
    case 0x30: {
        rec.type = 0x30;
        rec.u.c.id = t[1];
        rec.u.c.a = t[2];
        rec.u.c.flags = ((short *)t)[8];
        rec.u.c.prio = ((short *)t)[9];
        rec.u.c.sched = ((short *)t)[10];
        rec.u.c.f18 = ((short *)t)[11];
        rec.u.c.timeout = t[3];
        rec.u.c.nameLen = 0;
        char *name = (char *)&t[7];
        if (name != 0)
            rec.u.c.nameLen = strlen(name);
        rec.u.c.dataLen = ((short *)t)[13];
        int pad = -(rec.u.c.nameLen + rec.u.c.dataLen) & 3;
        rec.len = rec.u.c.nameLen + rec.u.c.dataLen + 26 + pad;
        fwrite(&rec, 28, 1, mOut);
        if (rec.u.c.nameLen != 0)
            fwrite(name, rec.u.c.nameLen, 1, mOut);
        fwrite((char *)t + 0x11c, rec.u.c.dataLen, 1, mOut);
        fwrite("UUU", pad, 1, mOut);
        break;
    }
    case 0x31:
        rec.type = 0x31;
        rec.u.v[0] = t[1];
        rec.u.v[1] = t[2];
        rec.len = 10;
        fwrite(&rec, 12, 1, mOut);
        break;
    case 0x32:
        rec.u.v[0] = t[1];
        rec.u.v[1] = t[2];
        rec.u.v[2] = t[3];
        rec.len = rec.u.v[1] * 4 + 14;
        rec.type = 0x32;
        fwrite(&rec, 16, 1, mOut);
        fwrite(&t[4], rec.u.v[1], 4, mOut);
        break;
    case 0x33:
        rec.type = 0x33;
        rec.u.v[0] = t[1];
        rec.u.v[1] = t[2];
        rec.len = 10;
        fwrite(&rec, 12, 1, mOut);
        break;
    case 0x35:
        rec.type = 0x35;
        rec.u.v[0] = t[1];
        rec.u.v[1] = t[2];
        rec.u.v[2] = t[3];
        rec.len = rec.u.v[2] * 4 + 14;
        fwrite(&rec, 16, 1, mOut);
        fwrite(&t[4], rec.u.v[2], 4, mOut);
        break;
    case 0x37:
        rec.len = 30;
        rec.type = 0x37;
        rec.u.v[0] = t[1];
        rec.u.v[2] = t[3];
        rec.u.v[1] = t[2];
        rec.u.v[4] = t[5];
        rec.u.v[3] = t[4];
        rec.u.v[5] = t[6];
        rec.u.v[6] = t[7];
        fwrite(&rec, 32, 1, mOut);
        break;
    case 0x50:
        rec.u.v[0] = t[1];
        rec.type = 0x50;
        rec.len = 6;
        fwrite(&rec, 8, 1, mOut);
        break;
    case 0x52:
        rec.type = 0x52;
        rec.u.v[0] = t[1];
        rec.u.v[1] = t[2];
        rec.len = 10;
        fwrite(&rec, 12, 1, mOut);
        break;
    case 0x53:
        rec.type = 0x53;
        rec.len = 4;
        rec.u.w = t[1];
        fwrite(&rec, 6, 1, mOut);
        break;
    case 0x34: {
        rec.type = 0x34;
        rec.u.m.id = t[1];
        rec.u.m.a = t[2];
        rec.u.m.b = t[133];
        rec.u.m.len1 = t[3];
        rec.u.m.len2 = t[68];
        int pad = -(t[3] + t[68]) & 3;
        rec.len = t[3] + t[68] + 18 + pad;
        fwrite(&rec, 20, 1, mOut);
        fwrite(&t[4], rec.u.m.len1, 1, mOut);
        fwrite(&t[69], rec.u.m.len2, 1, mOut);
        fwrite("UUU", pad, 1, mOut);
    }
    default:
        break;
    }
    return 1;
}
