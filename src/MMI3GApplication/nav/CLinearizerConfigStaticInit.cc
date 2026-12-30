/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_linearizerConfig=0x08f0c658 _GLOBAL__I_linearizerConfig=0x08f0c63c _Z41__static_initialization_and_destruction_0ii=0x08f0c600 _ZN14CNavConfigFileC1EPKc=0x08f0c530 linearizerConfig=0x09d5e734 */
class CNavConfigFile {
public:
    CNavConfigFile(const char *);
    ~CNavConfigFile() {}

private:
    int m_data[68];
};

extern const char navCore_limlwt_txtText[] __asm__("s_0991e670");

CNavConfigFile linearizerConfig(navCore_limlwt_txtText);
