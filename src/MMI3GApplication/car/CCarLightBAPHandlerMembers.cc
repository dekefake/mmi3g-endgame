/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarLightModel;

class CCarLightBAPHandler {
public:
    void release() __asm__("FUN_08869934");

private:
    int m_0[6];
    CCarLightModel *m_24;
};

class CCarRecord {
public:
    void removeAllListeners() __asm__("FUN_08c5d4d0");
};

CCarRecord *interiorLightRecord(CCarLightModel *model) __asm__("FUN_091e4466");
CCarRecord *exteriorLightRecord(CCarLightModel *model) __asm__("FUN_091e448e");

void CCarLightBAPHandler::release()
{
    interiorLightRecord(m_24)->removeAllListeners();
    exteriorLightRecord(m_24)->removeAllListeners();
}
