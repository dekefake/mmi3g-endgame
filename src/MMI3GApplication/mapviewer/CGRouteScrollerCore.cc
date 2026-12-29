/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGRouteData {
public:
    void reportRouteData() __asm__("FUN_09342fdc");
};

class CGRouteScrollerCore : public CGRouteData {
public:
    void refreshView() __asm__("FUN_09343854");
};

void CGRouteScrollerCore::refreshView()
{
    reportRouteData();
}
