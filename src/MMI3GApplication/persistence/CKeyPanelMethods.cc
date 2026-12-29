/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CKeyPanel {
public:
    static void releaseProxy(const char *name) __asm__("FUN_08708178");
};

class CSPHKeyPanelProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0870810c");
};

void CKeyPanel::releaseProxy(const char *name)
{
    CSPHKeyPanelProxy::releaseProxy(name, 0);
}
