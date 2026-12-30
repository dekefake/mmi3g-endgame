/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGBrowserListenerProxy {
public:
    int request15(int b, int c, int d) __asm__("FUN_08f64160");
    char m_0;
};

class CBrowserForwarder {
public:
    int request15(int b, int c, int d) __asm__("FUN_083aaf64");

private:
    int m_pad[9];
    CSGBrowserListenerProxy *m_target;
};

int CBrowserForwarder::request15(int b, int c, int d)
{
    return m_target->request15(b, c, d);
}
