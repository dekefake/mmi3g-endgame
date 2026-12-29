/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTunerTAHandlerData;

class CTunerTAHandler {
public:
    void vf0c() __asm__("FUN_0835d900");

private:
    int m_0[2];
    CTunerTAHandlerData *m_8;
};

class CTunerTAHandlerData {
public:
    void run() __asm__("FUN_08364c38");
};

void CTunerTAHandler::vf0c()
{
    m_8->run();
}
