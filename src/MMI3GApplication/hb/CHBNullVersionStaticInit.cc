/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_nullVersion=0x08084e04 _GLOBAL__I_nullVersion=0x08084de8 _Z41__static_initialization_and_destruction_0ii=0x08084db0 _ZN10CHBVersionC1Eiii=0x08084d2c nullVersion=0x09a6b5e8 */
class CHBVersion {
public:
    CHBVersion(int, int, int);
    ~CHBVersion() {}

private:
    char m_data[6];
};

CHBVersion nullVersion(0, 0, 0);
