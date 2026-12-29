/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGGRDrawTarget {
public:
    void deactivate() __asm__("FUN_08d07e38");
};

class CGGRGraphicLock {
public:
    void lock(int *state) __asm__("FUN_09321150");
    void unlock(int *state) __asm__("FUN_09321168");

private:
    int m_0;
};

void lockGraphics(void *renderer) __asm__("FUN_08d0f6cc");
void unlockGraphics() __asm__("FUN_08d0f6e8");

class CG2DRenderer {
public:
    void vfbc() __asm__("FUN_093130c0");

private:
    int m_0[112];
    CGGRDrawTarget *m_target;
    int m_452[812];
    int m_3700[87];
    CGGRGraphicLock m_lock;
};

void CG2DRenderer::vfbc()
{
    m_lock.lock(m_3700);
    m_target->deactivate();
    m_lock.unlock(m_3700);
}

class CGGlobeRenderer {
public:
    void vfbc() __asm__("FUN_0931b53c");

private:
    int m_0[112];
    CGGRDrawTarget *m_target;
};

void CGGlobeRenderer::vfbc()
{
    lockGraphics(this);
    m_target->deactivate();
    unlockGraphics();
}
