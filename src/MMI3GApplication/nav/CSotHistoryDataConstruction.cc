/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CValueObject4D1Ev=0x08f35bec _ZN15CSotHistoryDataD1Ev=0x08f35cc0 _ZN12SotReadinessC1Ev=0x08f42ddc */

class SArm;

class SotWayPointTracer {
public:
    void resetTrack() __asm__("FUN_08f35b9a");

    int m_0[2];
};

class CValueObject4 {
public:
    ~CValueObject4();
    void clear() __asm__("FUN_08f35c60");

    int m_0;
};

class CSotHistoryData : public SotWayPointTracer {
public:
    ~CSotHistoryData();

    CValueObject4 m_8;
    int m_12[4];
    CValueObject4 m_28;
};

class SotReadiness {
public:
    SotReadiness();
};

void *hbMemset(SArm *p, int c, unsigned n) __asm__("FUN_0804b7cc");
extern SArm armObject __asm__("d_09d70750");

CSotHistoryData::~CSotHistoryData()
{
    resetTrack();
    m_28.clear();
}

SotReadiness::SotReadiness()
{
    hbMemset(&armObject, 0, 23776);
}
