/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CAddressbookNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_08076c50");
};

class CAddressbookNosibForwarder : public CAddressbookNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_08076c78");
};

class CAddressbookNosibBase_2 {
public:
    void call(int b, int c, int d) __asm__("FUN_08328b84");
};

class CAddressbookNosibForwarder_2 : public CAddressbookNosibBase_2 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08305d40");
};

class CAddressbookNosibBase_3 {
public:
    void call(int b, int c, int d) __asm__("FUN_0832b32c");
};

class CAddressbookNosibForwarder_3 : public CAddressbookNosibBase_3 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08328cac");
};
void CAddressbookNosibForwarder::forward(int b, int c, int d)
{
    CAddressbookNosibBase::call(b, c, d);
}

void CAddressbookNosibForwarder_2::forward(int b, int c, int d)
{
    CAddressbookNosibBase_2::call(b, c, d);
}

void CAddressbookNosibForwarder_3::forward(int b, int c, int d)
{
    CAddressbookNosibBase_3::call(b, c, d);
}
