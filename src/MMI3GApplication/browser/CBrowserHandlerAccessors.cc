/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBrowserHandlerData {
public:
    void trigger() __asm__("FUN_083bdefc");

    int m_0;
};

class CBrowserHandler {
public:
    void close() __asm__("FUN_083bbab0");

private:
    int m_0;
    CBrowserHandlerData m_4;
};

void CBrowserHandler::close()
{
    m_4.trigger();
}
