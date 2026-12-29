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

class CGRouteData {
public:
    void routeRemoved(int b, int c, int d) __asm__("FUN_0934205c");

private:
    int m_pad[3];
    IMapviewerVirtualVoidTarget *m_target;
};

void CGRouteData::routeRemoved(int b, int c, int d)
{
    m_target->vf10(b, c, d);
}
