/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarParkingSystemBAPHandler {
public:
    void vf4c() __asm__("FUN_0886fc30");
    void vf3c() __asm__("FUN_088719a4");

private:
    int m_0[6];
    int m_24;
};

class CCarRecord {
public:
    void removeAllListeners() __asm__("FUN_08c5d4d0");
};

CCarRecord *resolveParking(int handle) __asm__("FUN_091e44b6");
CCarRecord *resolveRvc(int handle) __asm__("FUN_091e44de");
CCarRecord *resolveC(int model) __asm__("FUN_091e4728");

void CCarParkingSystemBAPHandler::vf4c()
{
    resolveParking(m_24)->removeAllListeners();
    resolveRvc(m_24)->removeAllListeners();
    resolveC(m_24)->removeAllListeners();
}

void CCarParkingSystemBAPHandler::vf3c()
{
}
