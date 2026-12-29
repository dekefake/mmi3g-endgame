/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SGGRPosition {
    int m_x;
    int m_y;
};

extern "C" void glSurfaceSwapBuffers(const SGGRPosition &size, int handle, bool sync) __asm__("FUN_08d07404");

class CGGRSurfaceSwap {
public:
    int kind() const __asm__("FUN_08d0e108");
    void swap(const SGGRPosition &size) __asm__("FUN_08d07f60");

private:
    int m_0[15];
    int m_handle;
};

void CGGRSurfaceSwap::swap(const SGGRPosition &size)
{
    int mode = kind();
    glSurfaceSwapBuffers(size, m_handle, mode == 2);
}
