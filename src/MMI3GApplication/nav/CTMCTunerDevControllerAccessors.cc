/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSNCTMCTunerProxy {
public:
    void request1() __asm__("FUN_08e4a6a0");
    void request4() __asm__("FUN_08e4a740");
};

class CTMCTunerDevController {
public:
    void requestCompleteStatus() __asm__("FUN_081b3f84");

private:
    int m_0[44];
    CSNCTMCTunerProxy *m_176;
};

void CTMCTunerDevController::requestCompleteStatus()
{
    m_176->request1();
    m_176->request4();
}
