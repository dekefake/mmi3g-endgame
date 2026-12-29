/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGImage;

class CGAGLBase {
public:
    void deleteImage(CGImage *image) __asm__("FUN_08d0e0a0");

    int m_0;
};

class CGGROpenGL {
public:
    void vf74(CGImage *image) __asm__("FUN_092d2bcc");

private:
    int m_0[99];
    CGAGLBase m_clearColor;
};

void CGGROpenGL::vf74(CGImage *image)
{
    m_clearColor.deleteImage(image);
}
