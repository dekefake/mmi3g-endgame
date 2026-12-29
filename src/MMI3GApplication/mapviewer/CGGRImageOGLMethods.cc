/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGTextureRegion {
public:
    int isAllocated() const __asm__("FUN_08d0b458");

    int m_0;
};

class CGGRImageOGL {
public:
    int isAllocated() const __asm__("FUN_08d0b054");

private:
    int m_0[8];
    CGTextureRegion m_32;
};

int CGGRImageOGL::isAllocated() const
{
    return m_32.isAllocated();
}
