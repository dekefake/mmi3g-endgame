/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14SJobIndexEntryC1ERKiS1_=0x090468a4 */

struct SJobIndexEntry {
    SJobIndexEntry(const int &key, const int &value);
    int m_0;
    int m_4;
};

SJobIndexEntry::SJobIndexEntry(const int &key, const int &value)
    : m_0(key), m_4(value)
{
}
