/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBSSValueSetData {
public:
    void vf1c() __asm__("FUN_08483714");

    int m_0;
};

class CBSSValueSet {
public:
    void vf1c() __asm__("FUN_08483890");

private:
    int m_0;
    CBSSValueSetData m_4;
};

void CBSSValueSet::vf1c()
{
    m_4.vf1c();
}
