/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */

class CISGdbLitDirectoryTarget;
class CISGdbLitMainDirectoryTarget;

class CISGdbLitDirectory {
public:
    void vf30() __asm__("FUN_08cc68b0");

    int m_0[8];
    CISGdbLitDirectoryTarget *m_32;
};

class CISGdbLitDirectoryTarget {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    virtual void vf10() = 0;
    virtual void vf14() = 0;
    virtual void vf18() = 0;
    virtual void vf1c() = 0;
    virtual void vf20() = 0;
    virtual void vf24() = 0;
    virtual void vf28() = 0;
    virtual int vf2c() = 0;
};

class CISGdbLitMainDirectory {
public:
    void freeAll() __asm__("FUN_08cc5ee8");
    void vf28() __asm__("FUN_08cc5f68");

    int m_0[9];
    CISGdbLitMainDirectoryTarget *m_36;
};

class CISGdbLitMainDirectoryTarget {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    virtual void vf10() = 0;
};

void CISGdbLitMainDirectory::vf28()
{
    freeAll();
    m_36->vf10();
}

void CISGdbLitDirectory::vf30()
{
    m_32->vf2c();
}
