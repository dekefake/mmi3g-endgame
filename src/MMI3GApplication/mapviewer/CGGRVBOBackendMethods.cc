/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGCityVertexBuffers {
public:
    void unbind() __asm__("FUN_093c3458");
    void bind(unsigned buffer) __asm__("FUN_093c43fc");
};

class CGGRBackend {
public:
    void disableClientState(int array) __asm__("FUN_092efc38");
    void drawArrays(int mode, int first, int count) __asm__("FUN_092efc50");
    void enableClientState(int array) __asm__("FUN_092efc88");
};

class CGGRVBOBackend {
public:
    void doVf30() __asm__("FUN_080496e0");
    void doVfa4() __asm__("FUN_0804a56c");
    void vf2c() __asm__("FUN_092ee70c");
    void vf30() __asm__("FUN_092ee720");
    void vf34() __asm__("FUN_092ee734");
    void vf50() __asm__("FUN_092ee7c0");
    void vf54() __asm__("FUN_092ee7d4");
    void vfa4() __asm__("FUN_092ee82c");
    int vf6c() const __asm__("FUN_092ee850");
    void bind(unsigned buffer) __asm__("FUN_092eeb34");
    void unbind() __asm__("FUN_092eeb4c");

    int m_0[18];
    int m_72;
    int m_76;
    CGCityVertexBuffers *m_80;
};

void glFinish() __asm__("FUN_080498d8");
void glEnableClientState(int array) __asm__("FUN_080499d4");
void glDrawArrays(int mode, int first, int count) __asm__("FUN_08049e50");
void glLoadIdentity() __asm__("FUN_0804b3f8");
void glPopMatrix() __asm__("FUN_0804b564");
void glPushMatrix() __asm__("FUN_0804c0a8");
void glDisableClientState(int array) __asm__("FUN_0804c658");

void CGGRVBOBackend::vf2c()
{
    glFinish();
}

void CGGRVBOBackend::vf30()
{
    doVf30();
}

void CGGRVBOBackend::vf34()
{
    glLoadIdentity();
}

void CGGRVBOBackend::vf50()
{
    glPopMatrix();
}

void CGGRVBOBackend::vf54()
{
    glPushMatrix();
}

void CGGRVBOBackend::vfa4()
{
    doVfa4();
}

int CGGRVBOBackend::vf6c() const
{
    return m_72;
}

void CGGRVBOBackend::bind(unsigned buffer)
{
    m_80->bind(buffer);
}

void CGGRVBOBackend::unbind()
{
    m_80->unbind();
}

void CGGRBackend::disableClientState(int array)
{
    glDisableClientState(array);
}

void CGGRBackend::drawArrays(int mode, int first, int count)
{
    glDrawArrays(mode, first, count);
}

void CGGRBackend::enableClientState(int array)
{
    glEnableClientState(array);
}
