/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarDriverAssistanceStorage {
public:
    void vf54() __asm__("FUN_0885be4c");

private:
    int m_0[6];
    int m_24;
};

class CCarRecord {
public:
    void removeAllListeners() __asm__("FUN_08c5d4d0");
};

CCarRecord *resolveModeA(int target) __asm__("FUN_091f371e");
CCarRecord *zeitLueckeRecord(int model) __asm__("FUN_091f3732");

void CCarDriverAssistanceStorage::vf54()
{
    resolveModeA(m_24)->removeAllListeners();
    zeitLueckeRecord(m_24)->removeAllListeners();
}
