/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -fweb -funswitch-loops */
/* asmtree-syms: _ZN7CParserC2Ev=0x0806ced8 _ZN7CParserD2Ev=0x0806cef0 _ZN10CPreParserC1Ev=0x0806cf3c _ZN10CPreParserD1Ev=0x0806cf5c _ZTV11CTextParser=0x08092eb0 _ZN11CTextParserC1EiiPKcS1_=0x0806b814 _ZN11CTextParserD1Ev=0x0806b8b4 _ZN11CTextParserD0Ev=0x0806b92c */
#include "CParser.h"

inline const CTokenName *tokenTable()
{
    static const CTokenName tokenNames[] = {
        {"Create", 0x30},
        {"AddListener", 0x31},
        {"Group", 0x32},
        {"DtcConfig", 0x37},
        {"MonitorConfig", 0x34},
        {"ConfigVersion", 0x10},
        {"RequiredSisVersion", 0x11},
        {"Author", 0x16},
        {"Project", 0x1c},
        {"ProjectVersion", 0x1d},
        {"BuildDate", 0x17},
        {"Alias", 0x33},
        {"Start", 0x50},
        {"Stop", 0x51},
        {"Debug", 0x53},
        {"WaitForId", 0x52},
        {"Include", 0x60},
        {"AddOperation", 0x35},
        {"Invalid", -1},
    };
    return tokenNames;
}

extern const char statementEnd[] __asm__("d_08092ee8") = ";";
extern const char valueStart[] __asm__("d_08092ee4") = " \t=";
extern const char assignSeparators[] __asm__("d_08092ee0") = "=;";
extern const char listSeparators[] __asm__("d_08092edc") = " ,{";
extern const char nameEnd[] __asm__("d_08092ed8") = "\",{";
extern const char listEnd[] __asm__("d_08092ed4") = "}";
extern const char tokenSeparators[] __asm__("d_08092ecc") = " \t{},";
extern const char nameStart[] __asm__("d_08092ec8") = " \t\"";

const char *CTextParser::typeName()
{
    return "Ndr::CSeAct";
}

const char *CTextParser::tokenName(int token)
{
    if (token == 0x30)
        return "Create";
    if (token == 0x31)
        return "AddListener";
    if (token == 0x32)
        return "Group";
    if (token == 0x37)
        return "DtcConfig";
    if (token == 0x34)
        return "MonitorConfig";
    if (token == 0x10)
        return "ConfigVersion";
    if (token == 0x11)
        return "RequiredSisVersion";
    if (token == 0x16)
        return "Author";
    if (token == 0x1c)
        return "Project";
    if (token == 0x1d)
        return "ProjectVersion";
    if (token == 0x17)
        return "BuildDate";
    if (token == 0x33)
        return "Alias";
    if (token == 0x50)
        return "Start";
    if (token == 0x51)
        return "Stop";
    if (token == 0x53)
        return "Debug";
    if (token == 0x52)
        return "WaitForId";
    if (token == 0x60)
        return "Include";
    if (token == 0x35)
        return "AddOperation";
    return "Invalid";
}

CTextParser::CTextParser(int fd, int size, const char *file, const char *bin)
    : mOut(0), mFd(fd), mSize(size), mBuf(0), mCur(0), mEnd(0), mFile(file), mLine(1)
{
    if (bin != 0) {
        mOut = fopen(bin, "wb");
        if (mOut != 0)
            fwrite("L\0\0\0", 4, 1, mOut);
    }
}

CTextParser::~CTextParser()
{
    if (mBuf != 0) {
        free(mBuf);
        mBuf = 0;
        mCur = 0;
        mEnd = 0;
    }
    if (mOut != 0)
        fclose(mOut);
}

int CTextParser::init()
{
    int n;
    unsigned start;
    int r = -1;
    mBuf = (char *)malloc(mSize + 1);
    mCur = mBuf;
    if (mBuf != 0)
        goto allocated;
    debugErr("CTextParser::init: required memory(%ld bytes) not available\n", mSize);
    close(mFd);
    return r;

allocated:
    start = getTimeMs();
    n = read(mFd, mBuf, mSize);
    close(mFd);
    if (mSize != n) {
        debugErr("CTextParser::init: could not read the required amount of bytes\n");
    } else {
        mBuf[mSize] = 0;
        r = mPre.process(mBuf, mBuf);
        mEnd = mBuf + r;
        unsigned t = getTimeMs() - start;
        debugErr("CConfig::read and preprocess ConfigFile: required time %ld ms.\n", t);
        CTrace::instance()->point(0x578, 14);
        CTrace::log(5, "CTextParser::init: required time %ld ms\n", t);
    }
    return r;
}

int CTextParser::parse2(int *t, char *s)
{
    char *end;
    int r = -1;
    if (s == 0)
        return r;
    char *p = mPre.token(s, listSeparators, 0);
    if (p == 0)
        return r;
    t[1] = strtol(p, &end, 0);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return r;
    t[2] = strtol(p, &end, 0);
    return 0;
}

int CTextParser::parseList(int *t, char *s)
{
    char *end;
    int r = -1;

    if (s == 0)
        return r;
    char *p = mPre.token(s, listSeparators, 0);
    if (p == 0)
        return r;
    t[1] = strtol(p, &end, 0);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return r;
    t[2] = strtol(p, &end, 0);
    int n = 0;
    p = mPre.token(0, listSeparators, 0);
    int k = 3;
    while (p != 0) {
        r = 0;
        t[++k] = strtol(p, &end, 0);
        p = mPre.token(0, tokenSeparators, 0);
        if (++n > 0xfff)
            break;
    }
    t[3] = n;
    return r;
}

int CTextParser::parse7(int *t, char *s)
{
    char *end;
    if (s == 0)
        return -1;
    char *p = mPre.token(s, listSeparators, 0);
    if (p == 0)
        return -1;
    t[1] = strtol(p, &end, 0);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return -1;
    t[2] = strtol(p, &end, 0);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return -1;
    t[3] = strtol(p, &end, 0);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return -1;
    t[4] = strtol(p, &end, 0);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return -1;
    t[5] = strtol(p, &end, 0);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return -1;
    t[6] = strtol(p, &end, 0);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return -1;
    t[7] = strtol(p, &end, 0);
    return -1;
}

int CTextParser::parsePair(int *t, char *s)
{
    char *end;
    int r = -1;
    if (s == 0)
        return r;
    char *p = mPre.token(s, listSeparators, 0);
    if (p == 0)
        return r;
    t[1] = strtol(p, &end, 0);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return r;
    t[2] = strtol(p, &end, 0);
    return r;
}

int CTextParser::parseIdList(int *t, char *s)
{
    char *end;
    int r = -1;

    if (s == 0)
        return r;
    char *p = mPre.token(s, listSeparators, 0);
    if (p == 0)
        return r;
    t[1] = strtol(p, &end, 0);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return r;
    t[3] = strtol(p, &end, 0);
    int n = 0;
    p = mPre.token(0, listSeparators, 0);
    int k = 3;
    while (p != 0) {
        t[++k] = strtol(p, &end, 0);
        p = mPre.token(0, tokenSeparators, 0);
        if (++n > 0xfff)
            break;
    }
    t[2] = n;
    return r;
}

int CTextParser::parsePair2(int *t, char *s)
{
    char *end;
    int r = -1;
    if (s == 0)
        return r;
    char *p = mPre.token(s, listSeparators, 0);
    if (p == 0)
        return r;
    t[1] = strtol(p, &end, 0);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return r;
    t[2] = strtol(p, &end, 0);
    return r;
}

int CTextParser::parseMonitor(int *t, char *s)
{
    char *end;
    int r = -1;
    if (s == 0)
        return r;
    char *p = mPre.token(s, listSeparators, 0);
    if (p == 0)
        return r;
    t[1] = strtol(p, &end, 0);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return r;
    t[2] = strtol(p, &end, 0);
    char *q = (char *)&t[4];
    char *v = mPre.token(0, listEnd, 0);
    if (v == 0)
        return r;
    if (strchr(v, '{') != 0) {
        for (char *l = mPre.token(v, tokenSeparators, 1); l != 0; l = mPre.token(0, tokenSeparators, 0))
            q += mPre.escape(q, l);
        t[3] = q - (char *)t - 16;
    } else {
        t[3] = 0;
        mPre.token(v, listSeparators, 0);
    }
    char *q2 = (char *)&t[69];
    char *v2 = mPre.token(0, listEnd, 0);
    if (v2 == 0)
        return r;
    if (strchr(v2, '{') != 0) {
        for (char *l = mPre.token(v2, tokenSeparators, 1); l != 0; l = mPre.token(0, tokenSeparators, 0))
            q2 += mPre.escape(q2, l);
        t[68] = q2 - (char *)t - 0x114;
    } else {
        t[68] = 0;
        mPre.token(v2, listSeparators, 0);
    }
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return r;
    t[133] = strtol(p, &end, 0);
    return r;
}

int CTextParser::parseCreate(int *t, char *s)
{
    char *end;
    char *save;
    int r = -1;
    if (s == 0)
        return r;
    char *p = mPre.token(s, listSeparators, 0);
    if (p == 0)
        return r;
    t[1] = strtol(p, &end, 0);
    char *name = mPre.token(0, listSeparators, 0);
    if (name == 0)
        return r;
    t[2] = mPre.hash(name, strlen(name));
    r = 0;
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return r;
    ((short *)t)[8] = strtol(p, &end, 0);
    char *q = (char *)t + 0x11c;
    char *v = mPre.token(0, listEnd, 0);
    if (v == 0)
        return r;
    if (strchr(v, '{') != 0) {
        char *l = mPre.token(v, tokenSeparators, 1);
        while (l != 0) {
            q += mPre.escape(q, l);
            l = mPre.token(0, tokenSeparators, 0);
        }
        ((short *)t)[13] = q - (char *)t - 0x11c;
    } else {
        if (strchr(v, ',') == 0)
            return r;
        ((short *)t)[13] = 0;
        mPre.token(v, listSeparators, 0);
    }
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return r;
    ((short *)t)[9] = strtol(p, &end, 0);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return r;
    ((short *)t)[10] = strtol(p, &end, 0);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return r;
    ((short *)t)[11] = strtol(p, &end, 0);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return r;
    save = 0;
    char *n = strtok_r(p, nameEnd, &save);
    if (n != 0)
        strcpy((char *)&t[7], n);
    p = mPre.token(0, listSeparators, 0);
    if (p == 0)
        return r;
    t[3] = strtol(p, &end, 0);
    return r;
}

struct CBinCreate {
    int id;
    int hash;
    unsigned short flags;
    unsigned short prio;
    unsigned short sched;
    unsigned short port;
    int timeout;
    unsigned short nameLen;
    unsigned short dataLen;
};

struct CBinMonitor {
    int id;
    int source;
    int mode;
    unsigned short onLen;
    unsigned short offLen;
};

struct CBinListener {
    unsigned short len;
    unsigned short type;
    int id;
    int target;
};

struct CBinAlias {
    unsigned short len;
    unsigned short type;
    int id;
    int alias;
};

struct CBinWait {
    unsigned short len;
    unsigned short type;
    int id;
    int timeout;
};

struct CBinRecord {
    union {
        struct {
            unsigned short len;
            unsigned short type;
            union {
                int values[8];
                char text[32];
                short level;
                CBinCreate create;
                CBinMonitor monitor;
            };
        };
        CBinListener listener;
        CBinAlias alias;
        CBinWait wait;
    };
};

int CTextParser::next(int *t)
{
    char *save;
    int r = -1;
    if (mCur == 0 || mEnd == 0)
        return -1;
    if (mCur >= mEnd)
        return r;
    save = 0;
    char *line = strtok_r(mCur, statementEnd, &save);
    if (line != 0) {
        mCur = line + strlen(line) + 1;
        char *name = strtok_r(line, valueStart, &save);
        if (name == 0)
            return r;
        int i = 0;
        int count = 18;
        const CTokenName *n = tokenTable();
        CConfigLogger::print("%s: ", name);
        memset(t, 0, 0x411c);
        t[0] = -1;
        for (; i < count; i++, n++) {
            if (strcmp(name, n->name) == 0) {
                t[0] = n->type;
                char *p = strtok_r(0, assignSeparators, &save);
                if (p != 0) {
                    readParams(t, p);
                    processToken(t, p);
                } else {
                    CConfigLogger::print("CTextParser::nextToken: no parameters found");
                    debugErr("CTextParser::nextToken: no parameters found");
                }
                break;
            }
        }
        r = 0;
    }
    if (t[0] == -1)
        CConfigLogger::print("ERROR: not a valid token!\n");
    return r;
}

int CTextParser::includeConfig(const char *file, char **out)
{
    int r = -1;
    int size = -1;
    struct stat st;
    char hdr[2];
    if ((out == 0 || file == 0) != 0)
        return r;
    CConfigLogger::print(" %s -------------------------------------------\n", file);
    if (stat(file, &st) == 0)
        size = st.st_size;
    int fd = open(file, O_RDONLY);
    if (fd >= 0 && read(fd, hdr, 2) == 2) {
        int len = size -= 2;
        int need = len + 1;
        char *buf = (char *)malloc(need);
        if (buf == 0) {
            debugErr("CTextParser::includeConfig: required memory(%ld bytes) not available\n", need);
            close(fd);
            return 0;
        }
        int n = read(fd, buf, len);
        if (n != len) {
            debugErr("CTextParser::init: could not read the required amount of bytes\n");
            close(fd);
            free(buf);
            return r;
        }
        close(fd);
        buf[n] = 0;
        r = mPre.process(buf, buf);
        *out = buf;
    }
    return r;
}

int CTextParser::insertIncludedConfig(int len, const char *text)
{
    if (mCur == 0 || mBuf == 0 || (mEnd == 0 || text == 0) != 0)
        return -1;
    int used = mCur - mBuf;
    int rest = mEnd - mCur + 1;
    int size = rest + len;
    if (len > used) {
        char *p = (char *)realloc(mBuf, size);
        if (p == 0) {
            debugErr("CTextParser::insertIncludedConfig: could not allocate the required amount of %ld bytes\n", size);
            return -1;
        }
        mBuf = p;
        __asm__ ("" : : "r" (len));
    }
    if (rest < 1)
        debugErr("CTextParser::insertIncludedConfig: wrong size of lRemainingBytes %ld bytes\n", rest);
    else
        memcpy(mBuf + len, mBuf + used, rest);
    memcpy(mBuf, text, len);
    mEnd = mBuf + size - 1;
    mCur = mBuf;
    return 0;
}

int CTextParser::readParams(int *t, char *s)
{
    int r = -1;
    char path[256];
    char *end;
    char *end2;
    char *save;
    char *buf;
    if (s == 0)
        return r;
    if (strlen(s) <= 0x3fff) {
        switch (t[0]) {
        case 0x16:
        case 0x17:
        case 0x1c: {
            char *p = mPre.quoted(s, nameStart);
            if (p == 0)
                return r;
            strncpy((char *)&t[1], p, 0x3fff);
            break;
        }
        case 0x10:
        case 0x11:
        case 0x1d:
            *(float *)&t[1] = atof(s);
            break;
        case 0x53:
            t[1] = strtol(s, &end2, 0);
            break;
        case 0x30:
            parseCreate(t, s);
            CConfigLogger::print("Id=0x%08x, %3d Bytes, Flags=%d, Prio=%2d, Sched=%d, Timeout=%5ld ms | ", t[1],
                                 ((short *)t)[13], ((short *)t)[8], ((short *)t)[9], ((short *)t)[10], t[3]);
            break;
        case 0x32:
            parseIdList(t, s);
            CConfigLogger::print("Id=0x%lx, %d elements | ", t[1], t[2]);
            break;
        case 0x31:
            parsePair2(t, s);
            CConfigLogger::print("Id=0x%lx, Ln=0x%lx | ", t[1], t[2]);
            break;
        case 0x33:
            parsePair(t, s);
            CConfigLogger::print("Id=0x%lx, Alias=0x%lx\n", t[1], t[2]);
            break;
        case 0x52:
            parse2(t, s);
            break;
        case 0x50:
            t[1] = strtol(s, &end, 0);
            CConfigLogger::print("Id=0x%lx | ", t[1]);
            break;
        case 0x34:
            parseMonitor(t, s);
            break;
        case 0x60: {
            buf = 0;
            save = 0;
            char *name = strtok_r(s, valueStart, &save);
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
        case 0x37:
            parse7(t, s);
            CConfigLogger::print("Id=0x%lx, %s | ", t[1], t[7] != 0 ? "internal" : "external");
            break;
        case 0x35:
            parseList(t, s);
            break;
        }
    } else
        debugErr("CTextParser::processToken: parameter size exceeds max. size of %d bytes\n", 0x100);
    return r;
}

int CTextParser::processToken(int *t, char *s)
{
    CBinRecord rec;
    int major;
    int minor;
    int pad;
    int n;

    if ((mOut == 0 || s == 0) != 0)
        return 0;
    rec.type = 0;
    if (strlen(s) <= 0x3fff) {
        switch (t[0]) {
        case 0x10:
            rec.type = 0x10;
        case 0x11:
            if (rec.type == 0)
                rec.type = 0x11;
        case 0x1d: {
            sscanf(s, "%d.%d", &major, &minor);
            unsigned char ver = major;
            rec.len = 6;
            if (rec.type == 0)
                rec.type = 0x1d;
            rec.values[0] = ver << 24 | minor & 0xffffff;
            fwrite(&rec, rec.len + 2, 1, mOut);
            break;
        }
        case 0x16: {
            memset(rec.text, 0, 32);
            if (strlen((char *)&t[1]) > 30)
                n = 31;
            else
                n = strlen((char *)&t[1]);
            strncpy(rec.text, (char *)&t[1], n);
            rec.type = 0x16;
            int len = n + 3;
            int fill = -(n + 5 & 3) & 3;
            rec.len = fill + len;
            fwrite(&rec, rec.len - fill + 2, 1, mOut);
            fwrite("UUU", fill, 1, mOut);
            break;
        }
        case 0x1c: {
            memset(rec.text, 0, 32);
            if (strlen((char *)&t[1]) > 30)
                n = 31;
            else
                n = strlen((char *)&t[1]);
            strncpy(rec.text, (char *)&t[1], n);
            rec.type = 0x1c;
            int len = n + 3;
            int fill = -(n + 5 & 3) & 3;
            rec.len = fill + len;
            fwrite(&rec, rec.len - fill + 2, 1, mOut);
            fwrite("UUU", fill, 1, mOut);
            break;
        }
        case 0x17: {
            memset(rec.text, 0, 32);
            if (strlen((char *)&t[1]) > 30)
                n = 31;
            else
                n = strlen((char *)&t[1]);
            strncpy(rec.text, (char *)&t[1], n);
            rec.type = 0x17;
            int len = n + 3;
            int fill = -(n + 5 & 3) & 3;
            rec.len = fill + len;
            fwrite(&rec, rec.len - fill + 2, 1, mOut);
            fwrite("UUU", fill, 1, mOut);
            break;
        }
        case 0x53: {
            rec.len = 4;
            rec.type = 0x53;
            rec.level = t[1];
            fwrite(&rec, 6, 1, mOut);
            break;
        }
        case 0x30: {
            rec.type = 0x30;
            rec.create.id = t[1];
            rec.create.hash = t[2];
            rec.create.flags = ((short *)t)[8];
            rec.create.prio = ((short *)t)[9];
            rec.create.sched = ((short *)t)[10];
            rec.create.port = ((short *)t)[11];
            rec.create.timeout = t[3];
            rec.create.nameLen = 0;
            if ((char *)&t[7] != 0)
                rec.create.nameLen = strlen((char *)&t[7]);
            rec.create.dataLen = ((short *)t)[13];
            unsigned short len = rec.create.nameLen + rec.create.dataLen + 26;
            pad = (unsigned short)(rec.create.nameLen + rec.create.dataLen) & 3;
            pad = -pad & 3;
            rec.len = len + pad;
            fwrite(&rec, 28, 1, mOut);
            if (rec.create.nameLen != 0)
                fwrite((char *)&t[7], rec.create.nameLen, 1, mOut);
            fwrite((char *)t + 284, ((short *)t)[13], 1, mOut);
            fwrite("UUU", pad, 1, mOut);
            break;
        }
        case 0x32: {
            rec.values[0] = t[1];
            rec.values[1] = t[2];
            rec.values[2] = t[3];
            rec.type = 0x32;
            rec.len = rec.values[1] * 4 + 14;
            fwrite(&rec, 16, 1, mOut);
            fwrite(&t[4], rec.values[1], 4, mOut);
            break;
        }
        case 0x31:
            rec.listener.len = 10;
            rec.listener.type = 0x31;
            rec.listener.id = t[1];
            rec.listener.target = t[2];
            fwrite(&rec, 12, 1, mOut);
            break;
        case 0x33:
            rec.alias.len = 10;
            rec.alias.type = 0x33;
            rec.alias.id = t[1];
            rec.alias.alias = t[2];
            fwrite(&rec, 12, 1, mOut);
            break;
        case 0x50: {
            rec.values[0] = t[1];
            rec.type = 0x50;
            rec.len = 6;
            fwrite(&rec, 8, 1, mOut);
            break;
        }
        case 0x52:
            rec.wait.len = 10;
            rec.wait.type = 0x52;
            rec.wait.id = t[1];
            rec.wait.timeout = t[2];
            fwrite(&rec, 12, 1, mOut);
            break;
        case 0x37: {
            rec.len = 30;
            rec.type = 0x37;
            rec.values[0] = t[1];
            rec.values[2] = t[3];
            rec.values[1] = t[2];
            rec.values[4] = t[5];
            rec.values[3] = t[4];
            rec.values[5] = t[6];
            rec.values[6] = t[7];
            fwrite(&rec, 32, 1, mOut);
            break;
        }
        case 0x34: {
            rec.type = 0x34;
            rec.monitor.id = t[1];
            rec.monitor.source = t[2];
            rec.monitor.mode = t[133];
            n = t[3];
            rec.monitor.onLen = n;
            rec.monitor.offLen = t[68];
            unsigned short len = t[3] + t[68] + 18;
            pad = -((unsigned short)(t[3] + t[68]) & 3) & 3;
            rec.len = len + pad;
            fwrite(&rec, 20, 1, mOut);
            fwrite(&t[4], rec.monitor.onLen, 1, mOut);
            fwrite(&t[69], rec.monitor.offLen, 1, mOut);
            fwrite("UUU", pad, 1, mOut);
            break;
        }
        case 0x35: {
            rec.type = 0x35;
            rec.values[0] = t[1];
            rec.values[1] = t[2];
            rec.values[2] = t[3];
            rec.len = rec.values[2] * 4 + 14;
            fwrite(&rec, 16, 1, mOut);
            fwrite(&t[4], rec.values[2], 4, mOut);
            break;
        }
        default:
            break;
        }
    } else
        debugErr("CTextParser::processToken: parameter size exceeds max. size of %d bytes\n", 0x100);
    return 1;
}
