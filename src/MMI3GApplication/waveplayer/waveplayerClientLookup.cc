/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16SWaveplayerEntryC1ERKiRKa=0x0854884c _ZN16SWaveplayerEntryD1Ev=0x08548868 */

struct SWaveplayerEntry {
    SWaveplayerEntry(const int &key, const signed char &value);
    ~SWaveplayerEntry();

    int m_key;
    int m_4;
    int m_8;
};

class CWaveplayerEntryMap {
public:
    int find(const int &key) const __asm__("FUN_08548e14");

private:
    int indexOf(const SWaveplayerEntry &entry) const __asm__("FUN_08548dbc");
};

int CWaveplayerEntryMap::find(const int &key) const
{
    return indexOf(SWaveplayerEntry(key, 0));
}
