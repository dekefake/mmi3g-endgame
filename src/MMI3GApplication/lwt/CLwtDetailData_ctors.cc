/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CDetailHeadBaseC2Ei=0x08f1e5ec _ZN18CLwtPairDetailDataC1Eii=0x0938aa8c _ZN19CLwtTimesDetailDataC1Eii=0x08f1e604 */
struct CDetailHeadBase {
    CDetailHeadBase(int value);

    short m_0;
    short m_2;
};

CDetailHeadBase::CDetailHeadBase(int value)
{
    m_0 = value;
    m_2 = 0;
}

struct CLwtTimesDetailData : CDetailHeadBase {
    CLwtTimesDetailData(int value, int value4);

    int m_4;
};

CLwtTimesDetailData::CLwtTimesDetailData(int value, int value4) : CDetailHeadBase(value), m_4(value4)
{
}

struct CLwtPairDetailData : CDetailHeadBase {
    CLwtPairDetailData(int value, int value4);

    int m_4;
};

CLwtPairDetailData::CLwtPairDetailData(int value, int value4) : CDetailHeadBase(value), m_4(value4)
{
}
