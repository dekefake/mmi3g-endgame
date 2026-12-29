/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SMmeRecordC1Ev=0x0878bc60 _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN11CMmeInitObjC1Ev=0x087d1950 _ZN11SMmeIntPairC1Eii=0x087f37e0 */

struct SMmeRecord {
    SMmeRecord();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CMmeInitObj : public CGPointerListBase {
public:
    CMmeInitObj();
    int m_12;
};

struct SMmeIntPair {
    SMmeIntPair(int first, int second);
    int m_first;
    int m_second;
};
SMmeRecord::SMmeRecord() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

CMmeInitObj::CMmeInitObj() : m_12(0)
{
}

SMmeIntPair::SMmeIntPair(int first, int second) : m_first(first), m_second(second)
{
}
