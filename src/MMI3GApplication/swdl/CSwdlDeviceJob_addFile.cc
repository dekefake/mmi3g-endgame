/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN8CSwdlCrcC1Ei=0x08c7cd80 _ZN8CSwdlCrcD1Ev=0x08c7cdc0 _ZN12CSwdlFileOutC1Ev=0x086e4808 _ZN12CSwdlFileOutD1Ev=0x086e5bfc */
#include "CASWDLString.h"

class CSwdlCrc {
public:
    CSwdlCrc(int kind);
    ~CSwdlCrc();
    void update(unsigned char byte) __asm__("FUN_08c7cdf4");
    int m_0[2];
    int m_value;
};

class CSwdlFileOut {
public:
    CSwdlFileOut();
    ~CSwdlFileOut();
    int createPath(const CASWDLString &name) __asm__("FUN_086e4618");
    int open(const CASWDLString &name, int mode) __asm__("FUN_086e5588");
    int write(const char *data, unsigned size) __asm__("FUN_086e4a60");
    int close() __asm__("FUN_086e5ac0");
    int m_0[40];
};

class CSwdlBuffer {
public:
    char *data() __asm__("FUN_0860aaf0");
};

int readNumber(CSwdlBuffer &buffer, int at) __asm__("FUN_086df120");

struct CSwdlDeviceJob {
    int addFile(const CASWDLString &name, const CASWDLString &path, unsigned *at, CSwdlBuffer &buffer) __asm__("FUN_086db870");
};

int CSwdlDeviceJob::addFile(const CASWDLString &name, const CASWDLString &path, unsigned *at, CSwdlBuffer &buffer)
{
    *at += name.length() + 1;
    unsigned size = readNumber(buffer, *at);
    *at += 4;
    CSwdlCrc crc(1);
    for (unsigned i = 0; i < size; i++) {
        const char *data = buffer.data() + *at;
        crc.update(data[i]);
    }
    if (crc.m_value != readNumber(buffer, *at + size))
        return 0;
    CSwdlFileOut file;
    file.createPath(path);
    if (!file.open(path, 1) || !file.write(buffer.data() + *at, size) || !file.close())
        return 0;
    *at += size + 4;
    return 1;
}
