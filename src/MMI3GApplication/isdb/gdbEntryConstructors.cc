/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
/* asmtree-syms: _ZN12CGdbBlobBaseC2EiPKi=0x080b6a3c _ZN12CGdbLocationC1Ev=0x080b8be0 _ZN17CGdbRefTableEntryC1Ev=0x08cb7080 _ZN19CISGdbLitBlockEntryC1Ev=0x08cc6fe4 _ZN8CGdbBlobC1ERK13SGdbBlobEntry=0x08cb0e20 _ZTV8CGdbBlob=0x0981f134 */
struct SGdbBlobEntry {
    int m_0[2];
    int m_8;
    int m_12;
    int m_16[4];
    int m_32;
};

#pragma interface

class CGdbBlobBase {
public:
    CGdbBlobBase(int type, const int *id);
    virtual void vf08();

    int m_4[6];
};

class CGdbLocation {
public:
    CGdbLocation();

    int m_0;
};

class CGdbBlob : public CGdbBlobBase {
public:
    CGdbBlob(const SGdbBlobEntry &entry);

private:
    int m_28;
    int m_32;
    int *m_data;
    int m_40[1];
};

CGdbBlob::CGdbBlob(const SGdbBlobEntry &entry) : CGdbBlobBase(27, &entry.m_32)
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
    CGdbLocation m_location;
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
    CGdbLocation m_location;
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
