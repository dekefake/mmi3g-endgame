/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarDriverAssistanceStorage {
public:
    void vf50() __asm__("FUN_0885be10");

private:
    int m_0[6];
    int m_24;
};

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
};

CDABAttribute *resolveModeA(int target) __asm__("FUN_091f371e");
CDABAttribute *zeitLueckeRecord(int model) __asm__("FUN_091f3732");

void CCarDriverAssistanceStorage::vf50()
{
    resolveModeA(m_24)->enableNotification();
    zeitLueckeRecord(m_24)->enableNotification();
}
