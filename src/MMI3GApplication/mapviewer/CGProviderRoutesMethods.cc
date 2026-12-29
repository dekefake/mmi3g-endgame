/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGRouteData {
public:
    void changeState(int event) __asm__("FUN_09345f30");

    int m_0;
};

class CGProviderRoutes : public CGRouteData {
public:
    void cancel() __asm__("FUN_093464e4");
    void start() __asm__("FUN_093464fc");
};

void CGProviderRoutes::cancel()
{
    changeState(6);
}

void CGProviderRoutes::start()
{
    changeState(3);
}
