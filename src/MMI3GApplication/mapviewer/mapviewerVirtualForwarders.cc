/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class IMapviewerVirtualVoidTarget {
public:
    virtual void vf0(int b, int c, int d);
    virtual void vf4(int b, int c, int d);
    virtual void vf8(int b, int c, int d);
    virtual void vfc(int b, int c, int d);
    virtual void vf10(int b, int c, int d);
};

class CMapviewerVirtualDelegate {
public:
    void callVfc(int b, int c, int d) __asm__("FUN_09341fa0");

private:
    int m_pad[3];
    IMapviewerVirtualVoidTarget *m_target;
};

class CMapviewerVirtualDelegate_2 {
public:
    void callVf10(int b, int c, int d) __asm__("FUN_0934205c");

private:
    int m_pad[3];
    IMapviewerVirtualVoidTarget *m_target;
};
void CMapviewerVirtualDelegate::callVfc(int b, int c, int d)
{
    m_target->vfc(b, c, d);
}

void CMapviewerVirtualDelegate_2::callVf10(int b, int c, int d)
{
    m_target->vf10(b, c, d);
}
