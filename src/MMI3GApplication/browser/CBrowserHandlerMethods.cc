/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBrowserHandlerData {
public:
    void trigger() __asm__("FUN_083be038");

    int m_0;
};

class CBrowserHandler {
public:
    void activate() __asm__("FUN_083bba98");

private:
    int m_0;
    CBrowserHandlerData m_4;
};

void CBrowserHandler::activate()
{
    m_4.trigger();
}
