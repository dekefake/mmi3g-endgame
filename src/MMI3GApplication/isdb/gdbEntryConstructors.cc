/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
/* asmtree-syms: _ZN12CGHeapObjectC2EiPK12CGHeapHandle=0x080b6a3c _ZN12CGHeapHandleC1Ev=0x080b8be0 _ZN17CGdbRefTableEntryC1Ev=0x08cb7080 _ZN19CISGdbLitBlockEntryC1Ev=0x08cc6fe4 _ZN8CGdbBlobC1ERK13CGdbBlobEntry=0x08cb0e20 _ZTV8CGdbBlob=0x0981f134 */
#pragma interface

class CGHeapHandle {
public:
    CGHeapHandle();

    int m_0;
};

struct CGdbBlobEntry {
    int m_0[2];
    int m_8;
    int m_12;
    int m_16[4];
    CGHeapHandle m_32;
};

class CGHeapObject {
public:
    CGHeapObject(int type, const CGHeapHandle *handle);
    virtual void vf08();

    int m_4[6];
};

class CGdbBlob : public CGHeapObject {
public:
    CGdbBlob(const CGdbBlobEntry &entry);

private:
    int m_28;
    int m_32;
    int *m_data;
    int m_40[1];
};

CGdbBlob::CGdbBlob(const CGdbBlobEntry &entry) : CGHeapObject(27, &entry.m_32)
{
    m_data = m_40;
    m_28 = entry.m_8;
    m_32 = entry.m_12;
}

class CGdb {
public:
    int m_0[297];
    short m_1188;
};

class CGdbRefTableEntry {
public:
    CGdbRefTableEntry();
    int getSize(const CGdb *gdb) const __asm__("FUN_08cb70c0");

private:
    int m_0;
    int m_4;
    CGHeapHandle m_handle;
};

CGdbRefTableEntry::CGdbRefTableEntry()
{
    m_0 = 0;
    m_4 = 0;
}

int CGdbRefTableEntry::getSize(const CGdb *gdb) const
{
    return gdb->m_1188 * 2 + m_4;
}

class CISGdbLitBlockEntry {
public:
    CISGdbLitBlockEntry();

private:
    short m_0;
    short m_2;
    char m_4;
    char m_5;
    char m_6;
    char m_7;
    int m_8;
    CGHeapHandle m_handle;
};

CISGdbLitBlockEntry::CISGdbLitBlockEntry()
{
    m_2 = 0;
    m_0 = 0;
    m_4 = 0;
    m_5 = 0;
    m_6 = 0;
    m_7 = 0;
    m_8 = 0;
}
