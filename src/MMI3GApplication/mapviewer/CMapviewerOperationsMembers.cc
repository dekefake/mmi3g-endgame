/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CG25DRenderer2;
class CG25DRendererTarget;
class CG25DRendererView;
class CHBMutex;

class CG25DRendererTarget {
public:
    void reset() { m_12 = 0; }
    void doUpdate(int, int) __asm__("FUN_0932710c");

    int m_0[3];
    int m_12;
};

class CG25DRendererView {
public:
    int width() const { return m_16; }
    int texture() const { return m_28; }

    int m_0[4];
    int m_16;
    int m_20[2];
    int m_28;
};

class CG25DRenderer2 {
public:
    void vfb0() __asm__("FUN_09306f88");

    int m_0[111];
    CG25DRendererView m_444;
    int m_476[852];
    CG25DRendererTarget m_3884;
    int m_3900[31];
    int m_4024;
};

class CHBMutex {
public:
    static const char *loaderProcessName() __asm__("FUN_08081c18");
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
const char *const *hbLoaderProcessName() __asm__("FUN_08073e68");
const char *const *pfGetA() __asm__("FUN_0804d424");

extern const char rendererFileName[] __asm__("d_09a0c034");

const char *CHBMutex::loaderProcessName()
{
    const char *name = 0;
    const char *const *process = pfGetA();
    if (process != hbLoaderProcessName())
        name = *process;
    return name;
}

void CG25DRenderer2::vfb0()
{
    if (!m_444.texture()) {
        hbAssertFailed(197, rendererFileName);
    } else {
        m_3884.reset();
        m_3884.doUpdate(m_444.texture(), m_444.width());
    }
    m_4024 = 1;
}
