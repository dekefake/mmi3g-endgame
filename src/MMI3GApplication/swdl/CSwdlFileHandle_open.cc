/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char modeRead[] __asm__("s_095cf33c");
extern const char modeAppend[] __asm__("s_095cf340");
extern const char modeWrite[] __asm__("s_095cf344");

class CSwdlFileHandle {
public:
    int open(const char *name, const char *mode) __asm__("FUN_086ecd08");
    int openWrite(const char *name) __asm__("FUN_086ece18");
    int openAppend(const char *name) __asm__("FUN_086ecdfc");
    int openRead(const char *name) __asm__("FUN_086ecde0");
};

int CSwdlFileHandle::openWrite(const char *name) { return open(name, modeWrite); }
int CSwdlFileHandle::openAppend(const char *name) { return open(name, modeAppend); }
int CSwdlFileHandle::openRead(const char *name) { return open(name, modeRead); }

