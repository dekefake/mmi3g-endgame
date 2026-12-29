/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SGVBOEntryC1Ev=0x093c33c4 _ZN11CVBOMapBaseD2Ev=0x093c3de4 _ZN8CGVBOMapD1Ev=0x093c3dfc */

class CVBOMapBase {
public:
    ~CVBOMapBase();

    int m_0;
};

class CGVBOMap : public CVBOMapBase {
public:
    ~CGVBOMap();
};

class SGVBOEntry {
public:
    SGVBOEntry();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

SGVBOEntry::SGVBOEntry()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 1;
}

CGVBOMap::~CGVBOMap()
{
}
