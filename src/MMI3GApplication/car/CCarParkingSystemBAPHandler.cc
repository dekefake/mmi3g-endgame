/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarParkingSystemBAPHandler {
public:
    void *listener() __asm__("FUN_0886eab4");

private:
    int m_pad0[11];
    int m_44;
};

void *CCarParkingSystemBAPHandler::listener()
{
    return this;
}
