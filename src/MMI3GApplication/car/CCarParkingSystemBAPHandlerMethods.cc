/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarParkingSystemBAPHandler {
public:
    void vf48() __asm__("FUN_0886fbe0");

private:
    int m_0[6];
    int m_24;
};

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
};

class CHBLogFuncPropUnclassified {
public:
    int send(unsigned opType) __asm__("FUN_08c5ae20");
};

CDABAttribute *resolveParking(int handle) __asm__("FUN_091e44b6");
CDABAttribute *resolveRvc(int handle) __asm__("FUN_091e44de");
CHBLogFuncPropUnclassified *resolveC(int model) __asm__("FUN_091e4728");

void CCarParkingSystemBAPHandler::vf48()
{
    resolveC(m_24)->send(1);
    resolveParking(m_24)->enableNotification();
    resolveRvc(m_24)->enableNotification();
}
