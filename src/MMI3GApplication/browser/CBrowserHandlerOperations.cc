/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBrowserHandlerData {
public:
    void trigger() __asm__("FUN_083bdc80");

    int m_0;
};

class CBrowserHandler {
public:
    void finish() __asm__("FUN_083bbae0");

    int m_0;
    CBrowserHandlerData m_4;
};

class CHBBrowserDrawEventHandler {
public:
    void vf0c(const int &value) __asm__("FUN_083bbbc8");

    int m_0[11];
    int m_44;
};

void CBrowserHandler::finish()
{
    m_4.trigger();
}

void CHBBrowserDrawEventHandler::vf0c(const int &value)
{
    m_44 = value;
}
