/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPCatalogProxy {
public:
    void doVf10() __asm__("FUN_08712790");
    void vf10() __asm__("FUN_087127d8");
};

void CPCatalogProxy::vf10()
{
    doVf10();
}
