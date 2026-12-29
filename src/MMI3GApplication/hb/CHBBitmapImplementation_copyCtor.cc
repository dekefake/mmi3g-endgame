/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CHBBitmapImplementationC1ERKS_=0x08c838bc _ZN23CHBBitmapImplementationC2ERKS_=0x08c83878 _ZTV23CHBBitmapImplementation=0x09808da8 */
#pragma interface

void *operator new(unsigned size) throw();

class CHBBitmapImplementation {
public:
    virtual void vf00();
    CHBBitmapImplementation(const CHBBitmapImplementation &other);

private:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

CHBBitmapImplementation::CHBBitmapImplementation(const CHBBitmapImplementation &other)
    : m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_32(other.m_32), m_36(other.m_36), m_40(other.m_40), m_44(0)
{
}

CHBBitmapImplementation *createCHBBitmapImplementation(const CHBBitmapImplementation &other) __asm__("FUN_08c839b8");
CHBBitmapImplementation *createCHBBitmapImplementation(const CHBBitmapImplementation &other)
{
    return new CHBBitmapImplementation(other);
}
