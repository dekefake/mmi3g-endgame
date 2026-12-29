/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarDriverAssistanceStorage {
public:
    void vf4c() __asm__("FUN_0885bdd0");

private:
    int m_0[6];
    int m_24;
    int m_28;
    int m_32;
};

class CHBEvent {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void post() = 0;
};

CHBEvent *resolveModeA(int target) __asm__("FUN_091f371e");
CHBEvent *zeitLueckeRecord(int model) __asm__("FUN_091f3732");

void CCarDriverAssistanceStorage::vf4c()
{
    m_28 = 0;
    m_32 = 0;
    resolveModeA(m_24)->post();
    zeitLueckeRecord(m_24)->post();
}
