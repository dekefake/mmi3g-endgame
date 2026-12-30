/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CNdlTableEntriesC1Ei=0x08236cf8 */

class CNdlTableEntries {
public:
    CNdlTableEntries(int size);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CNdlTableEntries::CNdlTableEntries(int size)
    : m_0(0), m_4(0), m_8(size), m_12(0)
{
}
