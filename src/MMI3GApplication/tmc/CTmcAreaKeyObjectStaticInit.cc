/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_tmcAreaKeyObject=0x080fb970 _GLOBAL__I_tmcAreaKeyObject=0x080fb954 _Z41__static_initialization_and_destruction_0ii=0x080fb8f8 _ZN17CTmcAreaKeyObjectC1Ev=0x080fb8d4 _ZN17CTmcAreaKeyObjectD1Ev=0x080fb814 tmcAreaKeyObject=0x09a6cb78 */
class CTmcAreaKeyObject {
public:
    CTmcAreaKeyObject();
    ~CTmcAreaKeyObject();

private:
    int m_data;
};

CTmcAreaKeyObject tmcAreaKeyObject;
