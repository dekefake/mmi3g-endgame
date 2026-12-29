/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN10CDSIVector8readByteEv=0x086ffc8c _ZN10CDSIVector8readBoolEv=0x086ffcc0 */
#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
int lockStatus(void *lock) __asm__("FUN_086fb6d4");

extern char gEnumLock[] __asm__("d_09cf5e04");
extern const char kStrDsiVectorCpp[] __asm__("s_095d58f8");

class CDSIVector {
    int m_pad[2];
    int m_size;
    int m_pos;
    const char *m_buf;
public:
    char readByte();
    int readBool();
};

char CDSIVector::readByte() {
    int pos = m_pos;
    if (pos + 1 > m_size) {
        enumFail(gEnumLock, 6);
        return 0;
    }
    char c = m_buf[pos];
    m_pos = pos + 1;
    return c;
}

int CDSIVector::readBool() {
    char v = readByte();
    if (lockStatus(gEnumLock) != -1) {
        return 0;
    }
    if ((unsigned char)v > 1) {
        hbAssertFailed(440, kStrDsiVectorCpp);
    }
    return v == 1;
}
