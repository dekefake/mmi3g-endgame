/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN14CFileIOPointerC1EP7CFileIO=0x085e1ae8 _ZNK16CDriveAttribute1eqERKS_=0x08f6f948 _Z18driveErrorTypeNamei=0x08f70618 _ZN11CFileIORefAC1EP7CFileIO=0x085e1ad2 */
#pragma interface

typedef unsigned int size_t;

void *operator new(size_t size) throw() __asm__("FUN_0807e738");

struct CFileIO;

class CFileIORefA {
    int m_data[2];
public:
    CFileIORefA(CFileIO *io);
};

class CFileIOPointer {
    CFileIORefA *m_ref;
public:
    CFileIOPointer(CFileIO *io);
};

CFileIOPointer::CFileIOPointer(CFileIO *io)
    : m_ref(0) {
    if (io != 0) {
        m_ref = new CFileIORefA(io);
    }
}

class CDriveAttribute1 {
    int m_pad;
    int m_a;
    int m_b;
public:
    int operator==(const CDriveAttribute1 &other) const;
};

int CDriveAttribute1::operator==(const CDriveAttribute1 &other) const {
    int eq = 1;
    if (this != &other) {
        eq = 0;
        if (m_a == other.m_a && m_b == other.m_b) {
            eq = 1;
        }
    }
    return eq;
}

extern const char kStrErrNotImpl[] __asm__("s_09931b88");
extern const char kStrErrDrive[] __asm__("s_09931ba4");
extern const char kStrErrUnknown[] __asm__("s_09931bb4");

const char *driveErrorTypeName(int err) {
    if (err == 0) {
        return kStrErrNotImpl;
    }
    if (err == 1) {
        return kStrErrDrive;
    }
    return kStrErrUnknown;
}
