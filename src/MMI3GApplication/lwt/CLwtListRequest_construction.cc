/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CLwtJobBaseC2Ev=0x08f0d8fc _ZN13CValueObject2C1Ev=0x08f1c498 _ZN15CLwtListRequestC1Ev=0x08f1ed6c _ZN15CValueObject2_2C1Ev=0x08f1c4c0 _ZTV15CLwtListRequest=0x09921520 memset=0x0804b7cc */
#pragma interface

class CValueObject2 {
public:
    CValueObject2();

    char m_data[4];
};

class CValueObject2_2 {
public:
    CValueObject2_2();

    char m_unused0[28];
    CValueObject2 m_28;
};

class CLwtJobBase {
public:
    CLwtJobBase();
    virtual void vf00();

    char m_unused4[12];
};

class CLwtListRequest : public CLwtJobBase {
public:
    CLwtListRequest();

    char m_16[3720];
    short m_3736;
    short m_3738;
    int m_3740;
    int m_3744;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

CValueObject2_2::CValueObject2_2()
{
    memset(this, 0, 28);
}

CLwtListRequest::CLwtListRequest()
    : m_3736(-1), m_3738(-1), m_3740(0), m_3744(0)
{
    memset(m_16, 0, 3720);
}
