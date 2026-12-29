/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGGROpenGL;
class CGGROpenGLItem;
class CGLanePath;
class CGSurfaceRegion;
class CGSurfaceRegionItem;
class CHBMutex;
class CHBProcessOptions;

class CHBMutex {
public:
    int processOptions() __asm__("FUN_08081e78");
    int processOptions2() __asm__("FUN_08081ea0");
    int processOptions3() __asm__("FUN_08081ec8");
};

class CHBProcessOptions {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CGSurfaceRegion {
public:
    int surface() const __asm__("FUN_08d11318");

    CGSurfaceRegionItem *m_0;
};

class CGSurfaceRegionItem {
public:
    int doSurface() __asm__("FUN_08d11306");
};

class CGLanePath {
public:
    int vertices() __asm__("FUN_08d5de48");
    int vertices2() __asm__("FUN_08d5de70");
    int doVertices() __asm__("FUN_08d5de18");

    int m_0;
};

class CGGROpenGL {
public:
    void vffc() __asm__("FUN_092d2ca4");
    void vfb4() __asm__("FUN_092d464a");
    void vfb8() __asm__("FUN_092d466e");

    int m_0[135];
    CGGROpenGLItem *m_540;
};

class CGGROpenGLItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void vff0();
    virtual void vff4();
    virtual void vff8();
};

const CHBProcessOptions *hbProcessOptions() __asm__("FUN_08081c4c");
extern const CHBProcessOptions *s_mutexValue __asm__("d_09a31844");

int CHBMutex::processOptions()
{
    const CHBProcessOptions *processOptions = s_mutexValue;
    if (!processOptions)
        processOptions = hbProcessOptions();
    return processOptions->m_12;
}

int CHBMutex::processOptions2()
{
    const CHBProcessOptions *processOptions2 = s_mutexValue;
    if (!processOptions2)
        processOptions2 = hbProcessOptions();
    return processOptions2->m_16;
}

int CHBMutex::processOptions3()
{
    const CHBProcessOptions *processOptions2 = s_mutexValue;
    if (!processOptions2)
        processOptions2 = hbProcessOptions();
    return processOptions2->m_4;
}

int CGSurfaceRegion::surface() const
{
    if (!m_0)
        return 0;
    return m_0->doSurface();
}

int CGLanePath::vertices()
{
    if (!m_0)
        m_0 = doVertices();
    return m_0;
}

int CGLanePath::vertices2()
{
    if (!m_0)
        m_0 = doVertices();
    return m_0;
}

void CGGROpenGL::vffc()
{
    if (m_540)
        m_540->vfe8();
}

void CGGROpenGL::vfb4()
{
    if (m_540)
        m_540->vff4();
}

void CGGROpenGL::vfb8()
{
    if (m_540)
        m_540->vff8();
}
