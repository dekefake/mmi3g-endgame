#ifndef NDR_CPARSER_H
#define NDR_CPARSER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <sys/stat.h>
#include "CTextParser.h"
#include "CTrace.h"

class CConfigLogger {
public:
    static void print(const char *fmt, ...) __asm__("FUN_0806b034");
};

struct CTokenName {
    const char *name;
    int type;
};

extern const CTokenName tokenNames[18] __asm__("d_08093444");

extern const int binMagic __asm__("d_08092fd0");

#endif
