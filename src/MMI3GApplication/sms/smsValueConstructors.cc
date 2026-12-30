/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SSmsPairEntryC1ERKiS1_=0x08962e90 */

struct SSmsPairEntry {
    SSmsPairEntry(const int &key, const int &value);
    int m_key;
    int m_value;
};
SSmsPairEntry::SSmsPairEntry(const int &key, const int &value) : m_key(key), m_value(value)
{
}
