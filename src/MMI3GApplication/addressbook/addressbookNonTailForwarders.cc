/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CAddressbookNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_08076c50");
};

class CAddressbookNosibForwarder : public CAddressbookNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_08076c78");
};

void CAddressbookNosibForwarder::forward(int b, int c, int d)
{
    CAddressbookNosibBase::call(b, c, d);
}
