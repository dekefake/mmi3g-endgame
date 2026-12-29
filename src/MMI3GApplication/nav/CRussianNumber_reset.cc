/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

class CRussianNumberBase {
public:
    virtual ~CRussianNumberBase();

    short m_hundreds;
    short m_tens;
    short m_ones;
    int m_isLast;
    int m_gender;
    unsigned char m_parts;
    int m_isOutOfRange;
};

class CRussianNumber : public CRussianNumberBase {
public:
    void reset() __asm__("FUN_082cfa7c");

    short m_isFeminine;
    int m_isGenitive;
};

void CRussianNumber::reset()
{
    m_parts = 0;
    m_isGenitive = 0;
}
