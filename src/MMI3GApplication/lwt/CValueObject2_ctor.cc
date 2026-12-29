/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN19CValueObject2MemberC1Ev=0x08f1c498 _ZN13CValueObject2C1Ev=0x08f1c4c0 memset=0x0804b7cc */

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

class CValueObject2Member {
public:
    CValueObject2Member();

    char m_data[4];
};

class CValueObject2 {
public:
    CValueObject2();

    char m_unused0[28];
    CValueObject2Member m_28;
};

CValueObject2::CValueObject2()
{
    memset(this, 0, 28);
}
