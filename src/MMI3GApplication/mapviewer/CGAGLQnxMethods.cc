/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGRSurfaceData;

class CGAGLQnx {
public:
    int displayFormat() const __asm__("FUN_08d0829c");

    int m_0[17];
    int m_displayFormat;
};

class CGGRSurface {
public:
    void finish() __asm__("FUN_08d09418");

    int m_0[19];
    CGRSurfaceData *m_76;
};

class CGRSurfaceData {
public:
    void finish() __asm__("FUN_0804bba0");
};

class CGWindowSurface {
public:
    int isOwned() const __asm__("FUN_08d0687e");

    int m_0[4];
    int m_isOwned;
};

int CGWindowSurface::isOwned() const
{
    return m_isOwned;
}

int CGAGLQnx::displayFormat() const
{
    return m_displayFormat;
}

void CGGRSurface::finish()
{
    m_76->finish();
}
