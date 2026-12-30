/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGGROpenGL;
class CGGROpenGLItem;
class CGGROpenGLItem2;

class CGGROpenGL {
public:
    int vff4() __asm__("FUN_092d2bb8");
    void vfdc() __asm__("FUN_092d43fe");
    void vfe0() __asm__("FUN_092d441e");
    void vfe4(int value) __asm__("FUN_092d443e");
    void vfe8() __asm__("FUN_092d4474");
    void vff8() __asm__("FUN_092d4570");

    int m_0[133];
    CGGROpenGLItem2 *m_532;
    int m_536;
    CGGROpenGLItem *m_540;
    int m_544[96];
    int m_928;
};

class CGGROpenGLItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c(int);
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
};

class CGGROpenGLItem2Base {
public:
    void doUpdate() __asm__("FUN_092f4a84");
};

class CGGROpenGLItem2 : public CGGROpenGLItem2Base {
public:
    void doUpdate() __asm__("FUN_092f4ac8");
};

int CGGROpenGL::vff4()
{
    return m_928;
}

void CGGROpenGL::vfdc()
{
    if (m_540)
        m_540->vf18();
}

void CGGROpenGL::vfe0()
{
    if (m_540)
        m_540->vf1c();
}

void CGGROpenGL::vfe4(int value)
{
    if (m_540) {
        m_540->vf18();
        m_540->vf0c(value);
    }
}

void CGGROpenGL::vfe8()
{
    if (m_540)
        m_540->vf20();
}

void CGGROpenGL::vff8()
{
    if (m_532)
        m_532->doUpdate();
}

void CGGROpenGLItem2::doUpdate()
{
    CGGROpenGLItem2Base::doUpdate();
}
