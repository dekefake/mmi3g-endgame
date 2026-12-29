/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBArrayWindow {
public:
    void vf50() __asm__("FUN_080985dc");
};

class CHBFunctionProperty {
public:
    void removeNotificationListeners() __asm__("FUN_080a06a4");

    int m_0;
};

class CHBFunctionPropUShortTriples : public CHBFunctionProperty {
public:
    void vf3c() __asm__("FUN_08098944");
    int send() __asm__("FUN_08099b1a");
    void resize(unsigned count) __asm__("FUN_080a905e");
};

void CHBArrayWindow::vf50()
{
}

void CHBFunctionPropUShortTriples::vf3c()
{
    removeNotificationListeners();
    resize(0);
    send();
}
