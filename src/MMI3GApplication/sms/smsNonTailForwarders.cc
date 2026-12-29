/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class L08963c74 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08963c74");
};

class CSmsNosibForwarder : public L08963c74 {
public:
    void forward(int b, int c, int d) __asm__("FUN_089642c0");
};

class CSmsNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_089642c0");
};

class CSmsNosibForwarder_2 : public CSmsNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_089642d8");
};
void CSmsNosibForwarder::forward(int b, int c, int d)
{
    L08963c74::destroy(b, c, d);
}

void CSmsNosibForwarder_2::forward(int b, int c, int d)
{
    CSmsNosibBase::call(b, c, d);
}
