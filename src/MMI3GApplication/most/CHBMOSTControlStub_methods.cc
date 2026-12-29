/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavRingIdListC2Ei=0x08072908 _ZN5SDataC1Eii=0x08c590ac */

class CHBMOSTControlStub {
public:
    int attributeChanged(int) __asm__("FUN_08c56b24");
    int attributeChanged2(int value) __asm__("FUN_08c56c08");

    char m_unused0[108];
    signed char m_108;
};

class CNavRingIdList {
public:
    CNavRingIdList(int);

    char m_data0[16];
};

class SData : public CNavRingIdList {
public:
    SData(int value2, int value);

    int m_16;
};

int CHBMOSTControlStub::attributeChanged2(int value)
{
    m_108 = value;
    return attributeChanged(-1073741824);
}

SData::SData(int value2, int value)
    : CNavRingIdList(value), m_16(value2)
{
}
