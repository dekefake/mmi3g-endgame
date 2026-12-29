/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGAccessorMap {
public:
    void setLocked(int isLocked) __asm__("FUN_09355e34");
    int update() __asm__("FUN_09356f10");

    int m_0;
};

class CG3DTerrain {
public:
    int reset() __asm__("FUN_09353a3c");
    void setLocked(int isLocked) __asm__("FUN_09353a54");

private:
    int m_0[11];
    CGAccessorMap m_locked;
};

int CG3DTerrain::reset()
{
    return m_locked.update();
}

void CG3DTerrain::setLocked(int isLocked)
{
    m_locked.setLocked(isLocked);
}
