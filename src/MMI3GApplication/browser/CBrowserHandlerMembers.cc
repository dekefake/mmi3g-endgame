/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBrowserHandlerData {
public:
    void trigger() __asm__("FUN_083bddbc");

    int m_0;
};

class CBrowserHandler {
public:
    void changeDocument() __asm__("FUN_083bbac8");

private:
    int m_0;
    CBrowserHandlerData m_4;
};

void CBrowserHandler::changeDocument()
{
    m_4.trigger();
}
