/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGAGLQnx {
public:
    void *chroma() __asm__("FUN_08d09430");

private:
    int m_pad0[20];
    int m_80;
};

void *CGAGLQnx::chroma()
{
    return &m_80;
}
