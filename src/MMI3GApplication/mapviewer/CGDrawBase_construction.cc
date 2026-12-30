/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CGDrawBaseC1ERK12CGDrawOrigini=0x09336a88 _ZN13CGRRasterBaseC1Ev=0x0933e324 memcpy=0x08049910 memset=0x0804b7cc */
class CGDrawOrigin;

class CGDrawBase {
public:
    CGDrawBase(const CGDrawOrigin &gDrawOrigin, int value);

    char m_unused0[16];
    int m_16;
};

class SData {
public:
    char m_data0[16];
};

class CGRRasterBase {
public:
    CGRRasterBase();
    void noop() __asm__("FUN_0933e380");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    SData m_24;
    SData *m_40;
    int m_44;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
void *memset(void *dst, int value, unsigned size);
}

CGDrawBase::CGDrawBase(const CGDrawOrigin &gDrawOrigin, int value)
{
    memcpy(this, &gDrawOrigin, 16);
    m_16 = value;
}

CGRRasterBase::CGRRasterBase()
{
    noop();
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    memset(&m_24, 0, 16);
    m_40 = &m_24;
    m_44 = 0;
}
