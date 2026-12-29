/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavStatusControlDsm {
public:
    void readRing() __asm__("FUN_081f3ad0");

    int m_0;
};

class CNavStatusReceiver : public CNavStatusControlDsm {
public:
    void checkRingSpeicher() __asm__("FUN_081f3c30");
};

void CNavStatusReceiver::checkRingSpeicher()
{
    readRing();
}
