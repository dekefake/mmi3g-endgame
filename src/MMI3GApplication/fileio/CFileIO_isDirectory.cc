/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo s_directoryTrace __asm__("d_09cf5c08");
extern const char s_noName[] __asm__("s_095d1f70");

struct CFileStatus {
    int m_0[11];
    unsigned m_mode;
    int m_30[6];
};

int fileStatus(const char *name, CFileStatus *status) __asm__("FUN_0804c55c");

struct CFileIO {
    int isDirectory(const char *name) __asm__("FUN_086f5220");
};

int CFileIO::isDirectory(const char *name)
{
    CHBTrace trace(&s_directoryTrace);
    int result = -1;
    if (!name) {
        trace.error(s_noName);
        return -1;
    }
    CFileStatus status;
    if (fileStatus(name, &status) == 0)
        result = (status.m_mode & 0x4000) != 0;
    return result;
}
