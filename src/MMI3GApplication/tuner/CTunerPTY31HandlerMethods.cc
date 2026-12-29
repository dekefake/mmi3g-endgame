/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTunerPTY31HandlerData;

class CTunerPTY31Handler {
public:
    void vf0c() __asm__("FUN_0835d270");

private:
    int m_0[2];
    CTunerPTY31HandlerData *m_8;
};

class CTunerPTY31HandlerData {
public:
    void run() __asm__("FUN_08364c38");
};

void CTunerPTY31Handler::vf0c()
{
    m_8->run();
}
