/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

class CWndClient;
class NavObject2;
class NavObject3;

class CWndClient {
public:
    void is() __asm__("FUN_085ab880");
    void is2() __asm__("FUN_085ab8a8");

    int m_pad0[32];
    char m_128[108];
    char m_236[4];
};

class NavObject2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
};

class NavObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(void *);
};

void CWndClient::is()
{
    NavObject2 *item;

    item = (NavObject2 *)m_128;
    item->vf1c();
}

void CWndClient::is2()
{
    NavObject3 *item;

    item = (NavObject3 *)m_128;
    item->vf18(m_236);
}
