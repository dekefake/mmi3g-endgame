/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBTimer {
public:
    void start(int milliseconds, int isSingleShot) __asm__("FUN_08094afc");

    int m_0;
};

class CGSurfaceData {
public:
    void startTimer() __asm__("FUN_09347000");
    CGSurfaceData *self() __asm__("FUN_09346de8");

private:
    int m_0[23];
    CHBTimer m_92;
};

void CGSurfaceData::startTimer()
{
    m_92.start(500, 1);
}

CGSurfaceData *CGSurfaceData::self()
{
    return this;
}
