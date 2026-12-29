/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class L088a215c {
public:
    void destroy(int b, int c, int d) __asm__("FUN_088a215c");
};

class CVcardexchangeNosibForwarder : public L088a215c {
public:
    void forward(int b, int c, int d) __asm__("FUN_088a2bd0");
};
void CVcardexchangeNosibForwarder::forward(int b, int c, int d)
{
    L088a215c::destroy(b, c, d);
}
