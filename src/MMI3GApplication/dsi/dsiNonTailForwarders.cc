/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CDsiNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_086fd8d8");
};

class CDsiNosibForwarder : public CDsiNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_086fd9f8");
};

class CDsiNosibBase_2 {
public:
    void call(int b, int c, int d) __asm__("FUN_086fd9f8");
};

class CDsiNosibForwarder_2 : public CDsiNosibBase_2 {
public:
    void forward(int b, int c, int d) __asm__("FUN_086fda10");
};
void CDsiNosibForwarder::forward(int b, int c, int d)
{
    CDsiNosibBase::call(b, c, d);
}

void CDsiNosibForwarder_2::forward(int b, int c, int d)
{
    CDsiNosibBase_2::call(b, c, d);
}
