/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_hbInvalidChannel=0x08073df4 _GLOBAL__I_hbInvalidChannel=0x08073dd8 _Z41__static_initialization_and_destruction_0ii=0x08073da4 _ZN10CHBChannelC1Ev=0x08073cdc hbInvalidChannel=0x09a6b3b0 */
class CHBChannel {
public:
    CHBChannel();
    ~CHBChannel() {}

private:
    int m_data[2];
};

CHBChannel hbInvalidChannel;
