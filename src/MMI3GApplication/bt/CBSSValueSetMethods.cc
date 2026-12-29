/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBSSValue;

class CBSSValueSetData {
public:
    void append(const CBSSValue &v) __asm__("FUN_08483140");

    int m_0;
};

class CBSSValueSet {
public:
    void addValue(const CBSSValue &v) __asm__("FUN_0848315c");

private:
    int m_0;
    CBSSValueSetData m_4;
};

void CBSSValueSet::addValue(const CBSSValue &v)
{
    m_4.append(v);
}
