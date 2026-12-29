/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CTunerNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_0834877c");
};

class CTunerNosibForwarder : public CTunerNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_083490b8");
};
void CTunerNosibForwarder::forward(int b, int c, int d)
{
    CTunerNosibBase::call(b, c, d);
}
