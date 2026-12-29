/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18SGGRLineStyleEntryC1ERKiS1_=0x092f0d6c _ZN18SGGRLineStyleEntryD1Ev=0x092f0d82 */

class SGGRLineStyleEntry {
public:
    ~SGGRLineStyleEntry();
    SGGRLineStyleEntry(const int &, const int &);

private:
    int m_0;
    int m_4;
};

SGGRLineStyleEntry::~SGGRLineStyleEntry()
{
}

SGGRLineStyleEntry::SGGRLineStyleEntry(const int &value, const int &second)
    : m_0(value), m_4(second)
{
}
