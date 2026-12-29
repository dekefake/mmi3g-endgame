/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16SWaveplayerItem4C1Ev=0x085437a0 _ZN18CWavePlayerMapBaseD2Ev=0x085437d8 _ZN14CWavePlayerMapD1Ev=0x085437f0 _ZN23CWavePlayerEntryCompareC1ERKS_=0x085438f4 */

class CWavePlayerEntryCompare {
public:
    CWavePlayerEntryCompare(const CWavePlayerEntryCompare &other);
};

class CWavePlayerMapBase {
public:
    ~CWavePlayerMapBase();

    int m_0;
};

class CWavePlayerMap : public CWavePlayerMapBase {
public:
    ~CWavePlayerMap();
};

class SWaveplayerItem4 {
public:
    SWaveplayerItem4();

    signed char m_0;
    char m_1[3];
    int m_4;
};

SWaveplayerItem4::SWaveplayerItem4()
{
    m_0 = 0;
    m_4 = 0;
}

CWavePlayerMap::~CWavePlayerMap()
{
}

CWavePlayerEntryCompare::CWavePlayerEntryCompare(const CWavePlayerEntryCompare &other)
{
}
