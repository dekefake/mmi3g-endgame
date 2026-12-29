/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTunerRequestHandler {
public:
    void clearRequests() __asm__("FUN_08359444");

private:
    int m_0[2];
    int m_8;
};

void CTunerRequestHandler::clearRequests()
{
    m_8 = -1;
}
