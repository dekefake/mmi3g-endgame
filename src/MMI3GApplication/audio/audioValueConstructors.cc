/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15SAudioPairEntryC1ERKiS1_=0x0807cb74 */

struct SAudioPairEntry {
    SAudioPairEntry(const int &key, const int &value);
    int m_key;
    int m_value;
};
SAudioPairEntry::SAudioPairEntry(const int &key, const int &value) : m_key(key), m_value(value)
{
}
