/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CMapPerspectiveC1Ev=0x08d314ec _ZN5SDataC1Ev=0x08d12098 */

class CMapPerspective {
public:
    CMapPerspective();

    char m_data[4];
};

class SData {
public:
    SData();

    int m_0;
    int m_4;
    int m_8;
    char m_unused12[4];
    CMapPerspective m_16;
};

SData::SData()
    : m_0(0), m_4(0), m_8(0)
{
}
