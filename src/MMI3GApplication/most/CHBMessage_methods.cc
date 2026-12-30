/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN11CHBIOStreamC2Ev=0x08095a50 _ZN16CHBBufferPointerC1ERKS_=0x0807d3e0 _ZN16CHBMessageStreamC1ERKS_=0x0807d454 _ZTV16CHBMessageStream=0x093d58a0 */
#pragma interface

void *operator new(unsigned size) throw();

class CHBIOStream {
public:
    CHBIOStream();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
};

class CHBInterface {
public:
    virtual void vf00();
};

class CHBBufferPointer {
public:
    CHBBufferPointer(const CHBBufferPointer &other);

    char m_data0[4];
};

class CHBMessageStream : public CHBIOStream, public CHBInterface {
public:
    CHBMessageStream(const CHBMessageStream &other);

    CHBBufferPointer m_8;
    int m_12;
    int m_16;
    int m_20;
};

extern const char s_tHBPtrVectorHpp[] __asm__("s_093d6460");

void hbAssertError(int, const char *, int) __asm__("FUN_08084878");
int hbPtrVectorIndexError(int code, int line) __asm__("FUN_08084858");

CHBMessageStream::CHBMessageStream(const CHBMessageStream &other)
    : CHBIOStream(), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(0)
{
}

int hbPtrVectorIndexError(int code, int line)
{
    hbAssertError(code, s_tHBPtrVectorHpp, line);
    return 0;
}

CHBMessageStream *createCHBMessageStream(const CHBMessageStream &other) __asm__("FUN_0851fabc");
CHBMessageStream *createCHBMessageStream(const CHBMessageStream &other)
{
    return new CHBMessageStream(other);
}
