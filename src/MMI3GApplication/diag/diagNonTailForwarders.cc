/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CDiagNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_086f26a4");
};

class CDiagNosibForwarder : public CDiagNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_086f2810");
};

class CDiagNosibBase_2 {
public:
    void call(int b, int c, int d) __asm__("FUN_093a7a60");
};

class CDiagNosibForwarder_2 : public CDiagNosibBase_2 {
public:
    void forward(int b, int c, int d) __asm__("FUN_093a7b78");
};

class CDiagNosibBase_3 {
public:
    void call(int b, int c, int d) __asm__("FUN_093a7b78");
};

class CDiagNosibForwarder_3 : public CDiagNosibBase_3 {
public:
    void forward(int b, int c, int d) __asm__("FUN_093a7b90");
};
void CDiagNosibForwarder::forward(int b, int c, int d)
{
    CDiagNosibBase::call(b, c, d);
}

void CDiagNosibForwarder_2::forward(int b, int c, int d)
{
    CDiagNosibBase_2::call(b, c, d);
}

void CDiagNosibForwarder_3::forward(int b, int c, int d)
{
    CDiagNosibBase_3::call(b, c, d);
}
