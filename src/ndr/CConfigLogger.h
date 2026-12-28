#ifndef NDR_CCONFIGLOGGER_H
#define NDR_CCONFIGLOGGER_H

#include <stdarg.h>
#include <stdio.h>
#include <string.h>
#include <process.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>
#include "CTrace.h"

class CConfigLogger {
public:
    CConfigLogger(const char *name);
    virtual ~CConfigLogger();
    static CConfigLogger *instance(const char *name) __asm__("FUN_0806b0a4");
    static void init(const char *name) __asm__("FUN_0806b110");
    static int open(const char *name) __asm__("FUN_0806aee8");
    static void close() __asm__("FUN_0806adfc");
    static char *getDir(const char *path, char *buf, int size) __asm__("FUN_0806ae24");
    static int vprint(const char *fmt, va_list ap) __asm__("FUN_0806af90");
    static int print(const char *fmt, ...) __asm__("FUN_0806b034");
};

class CParser {
public:
    virtual ~CParser();
};

void *operator new(unsigned n) throw();

class CBinaryParser : public CParser {
public:
    CBinaryParser(int fd, int size);
    char m[20];
};

class CTextParser : public CParser {
public:
    CTextParser(int fd, int size, const char *file, const char *bin);
    char m[48];
};

class CParserFactory {
public:
    CParserFactory();
    virtual ~CParserFactory();
    CParser *create(const char *file, const char *bin) __asm__("FUN_0806b1c0");
    CParser *release(CParser *p) __asm__("FUN_0806b2c8");

    CParser *mParser;
    int mFd;
};

extern char logName[256] __asm__("d_0809bd48");

#endif
