/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGAGLQnx {
public:
    int pixelFormat() __asm__("FUN_08d0ddd4");

    int m_0;
};

class SGGROpenGLData {
public:
    int m_0;
};

class CGGROpenGL {
public:
    SGGROpenGLData *vf84() __asm__("FUN_092d46e4");
    int pixelFormat() __asm__("FUN_092d4714");

private:
    int m_0[99];
    CGAGLQnx m_clearColor;
    int m_400[37];
    SGGROpenGLData m_548;
};

SGGROpenGLData *CGGROpenGL::vf84()
{
    return &m_548;
}

int CGGROpenGL::pixelFormat()
{
    return m_clearColor.pixelFormat();
}
