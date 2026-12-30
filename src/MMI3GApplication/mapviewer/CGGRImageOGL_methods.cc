/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18SMapviewerRecord_2C1Ev=0x08d0b56a _ZN6SData3C1Ev=0x08d10a74 _ZN6SData4C1Ei=0x08d0b5ac pthread_mutex_unlock=0x0804bd28 */
class CGSurfaceQnx;
class SData;

class CGGRSurface {
public:
    void setSize(const CGSurfaceQnx &size) __asm__("FUN_08d07f44");

    char m_unused0[48];
    int m_48;
    char m_unused52[8];
    int m_60;
};

class SMapviewerRecord_2 {
public:
    SMapviewerRecord_2();
    ~SMapviewerRecord_2();

    char m_data0[16];
};

class SData3 {
public:
    SData3();
    ~SData3();

    char m_data[4];
};

class SData4 {
public:
    SData4(int value);

    int m_0;
    SMapviewerRecord_2 m_4;
    int m_20;
    SData3 m_24;
};

class CScreenRect {
public:
    CScreenRect &operator=(const CScreenRect &other) __asm__("FUN_080bbd40");

    char m_data[4];
};

class CGTextureRegion {
public:
    void set(int texture, const CScreenRect &area) __asm__("FUN_08d0b608");

    int m_0;
    CScreenRect m_4;
};

class CGRenderTarget {
public:
    void set2(int display, int surface, int context) __asm__("FUN_08d0f5b4");

    int m_0;
    int m_4;
    int m_8;
};

class CGSurfaceQnx {
public:
    int emptyWindowSurfaceCache(int, int) const __asm__("FUN_08d07290");
};

class CGRImageOGLData {
public:
    int texture(int) __asm__("FUN_08d0cdb4");

    char m_data[4];
};

class SData2 {
public:
    CGRImageOGLData m_0;
};

extern SData2 g_data __asm__("d_09d0cacc");
extern SData g_data2 __asm__("d_09d0cb4c");
extern int g_value __asm__("d_09a5af88");

extern "C" {
int pthread_mutex_unlock(SData *);
}

int texture2(int value) __asm__("FUN_08d0b234");
int hbMutexLock(SData *, int) __asm__("FUN_08095ef8");

void CGGRSurface::setSize(const CGSurfaceQnx &size)
{
    size.emptyWindowSurfaceCache(m_60, m_48);
}

int texture2(int value)
{
    return g_data.m_0.texture(value + 32);
}

SData4::SData4(int value)
    : m_0(value), m_20(0)
{
}

void CGTextureRegion::set(int texture, const CScreenRect &area)
{
    m_0 = texture;
    m_4 = area;
}

void CGRenderTarget::set2(int display, int surface, int context)
{
    m_0 = display;
    m_8 = surface;
    m_4 = context;
    hbMutexLock(&g_data2, -1);
    g_value = 0;
    pthread_mutex_unlock(&g_data2);
}
