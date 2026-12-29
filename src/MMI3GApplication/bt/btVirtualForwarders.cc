/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class IBtVirtualVoidTarget {
public:
    virtual void vf0(int b, int c, int d);
    virtual void vf4(int b, int c, int d);
    virtual void vf8(int b, int c, int d);
    virtual void vfc(int b, int c, int d);
    virtual void vf10(int b, int c, int d);
    virtual void vf14(int b, int c, int d);
    virtual void vf18(int b, int c, int d);
};

class CTelephonyDevCtrlListenerObject {
public:
    void callVf18(int b, int c, int d) __asm__("FUN_0899b0d8");

private:
    int m_pad[2];
    IBtVirtualVoidTarget *m_target;
};
void CTelephonyDevCtrlListenerObject::callVf18(int b, int c, int d)
{
    m_target->vf18(b, c, d);
}
