/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarLightModel;

class CCarLightBAPHandler {
public:
    void vf4c() __asm__("FUN_088698f8");

private:
    int m_0[6];
    CCarLightModel *m_24;
};

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
};

CDABAttribute *interiorLightRecord(CCarLightModel *model) __asm__("FUN_091e4466");
CDABAttribute *exteriorLightRecord(CCarLightModel *model) __asm__("FUN_091e448e");

void CCarLightBAPHandler::vf4c()
{
    interiorLightRecord(m_24)->enableNotification();
    exteriorLightRecord(m_24)->enableNotification();
}
