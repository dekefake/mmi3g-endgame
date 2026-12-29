/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SDmsRecordC1Ev=0x08321fa0 _ZN11SDmsIntPairC1Eii=0x083239dc _ZN13SDmsIntPair_2C1Eii=0x0832a894 */

struct SDmsRecord {
    SDmsRecord();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SDmsIntPair {
    SDmsIntPair(int first, int second);
    int m_first;
    int m_second;
};

struct SDmsIntPair_2 {
    SDmsIntPair_2(int first, int second);
    int m_first;
    int m_second;
};
SDmsRecord::SDmsRecord() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SDmsIntPair::SDmsIntPair(int first, int second) : m_first(first), m_second(second)
{
}

SDmsIntPair_2::SDmsIntPair_2(int first, int second) : m_first(first), m_second(second)
{
}
