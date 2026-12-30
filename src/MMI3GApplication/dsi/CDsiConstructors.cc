/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10Arguments8C1ERKS_=0x0908ec9c _ZN14Arguments8BaseC2ERKS_=0x085bdcc8 */
class Arguments8;
class Arguments8Base;

class Arguments8Base {
public:
    Arguments8Base(const Arguments8Base &other);

    int m_0[84];
};

class Arguments8 : public Arguments8Base {
public:
    Arguments8(const Arguments8 &other);

    int m_336;
};

Arguments8::Arguments8(const Arguments8 &other)
    : Arguments8Base(other), m_336(other.m_336)
{
}
