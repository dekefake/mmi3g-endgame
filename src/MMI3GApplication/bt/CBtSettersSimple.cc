/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBThreadAddress;

class CHBThreadAddress {
public:
    CHBThreadAddress &assign(const CHBThreadAddress &other) __asm__("FUN_080726a8");

    int m_0[2];
};

CHBThreadAddress &CHBThreadAddress::assign(const CHBThreadAddress &other)
{
    if (this != &other)
        *this = other;
    return *this;
}
