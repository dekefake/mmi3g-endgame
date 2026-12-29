/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CGGRLineCapsD1Ev=0x092d9638 _ZN14CGIZTextBufferD1Ev=0x08d578a4 _ZN15CGGlobeSurfacesD1Ev=0x092b240c _ZN8CIconKeyD1Ev=0x08d1c1fc _ZdaPv=0x0807e79c */
void hbFree(void *memory) __asm__("FUN_0805e7a0");

class CIconKey {
public:
    ~CIconKey();

private:
    char *m_data;
};

class CGIZTextBuffer {
public:
    ~CGIZTextBuffer();

private:
    char *m_data;
};

class CGGlobeSurfaces {
public:
    ~CGGlobeSurfaces();

private:
    char *m_data;
};

class CGGRLineCaps {
public:
    ~CGGRLineCaps();

private:
    char *m_data;
};

class CHBWDog {
public:
    void trigger() __asm__("FUN_08096410");
};

class CHBRunnable {
public:
    void enter() __asm__("FUN_08082f98");

private:
    int m_0;
    CHBWDog *m_wDog;
};

class CGRTileCache {
public:
    void release() __asm__("FUN_0931f98c");
};

class CGRTileCacheWorker {
public:
    void wakeUp() __asm__("FUN_0931e138");

private:
    int m_0[7];
    CGRTileCache *m_rTileCache;
};

void CHBRunnable::enter()
{
    if (m_wDog)
        m_wDog->trigger();
}

CIconKey::~CIconKey()
{
    if (m_data)
        delete[] m_data;
}

CGIZTextBuffer::~CGIZTextBuffer()
{
    if (m_data)
        delete[] m_data;
}

CGGlobeSurfaces::~CGGlobeSurfaces()
{
    if (m_data)
        delete[] m_data;
}

CGGRLineCaps::~CGGRLineCaps()
{
    if (m_data)
        hbFree(m_data);
}

void CGRTileCacheWorker::wakeUp()
{
    if (m_rTileCache)
        m_rTileCache->release();
}
