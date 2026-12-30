/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CDSIGuardMC1Ei=0x086eb0e4 _ZN10CDSIGuardMD1Ev=0x086eb108 */

struct CDSIGuardM {
    CDSIGuardM(int handle);
    ~CDSIGuardM();
    char m_data[8];
};
struct CDSIPairSlot {
    void set(const int &a, const int &b) __asm__("FUN_08663be4");
    char m_data[28];
};
class CDSIGuardedPairMap {
public:
    void setSecondaryPair(int key, int valA, int valB) __asm__("FUN_08663f1c");
    void setPrimaryPair(int key, int valA, int valB) __asm__("FUN_08664058");
private:
    char m_pad0[0x140];
    CDSIPairSlot m_primaryA;
    CDSIPairSlot m_primaryB;
    char m_pad178[0x210 - 0x178];
    CDSIPairSlot m_secondaryA;
    CDSIPairSlot m_secondaryB;
    char m_pad248[0x650 - 0x248];
    int m_mutexHandle;
};
void CDSIGuardedPairMap::setSecondaryPair(int key, int valA, int valB)
{
    CDSIGuardM guard(m_mutexHandle);
    m_secondaryA.set(key, valA);
    m_secondaryB.set(key, valB);
}
void CDSIGuardedPairMap::setPrimaryPair(int key, int valA, int valB)
{
    CDSIGuardM guard(m_mutexHandle);
    m_primaryA.set(key, valA);
    m_primaryB.set(key, valB);
}
