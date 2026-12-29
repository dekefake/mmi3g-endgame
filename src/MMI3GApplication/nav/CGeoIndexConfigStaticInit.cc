/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_geoIndexConfig=0x08f061e0 _GLOBAL__I_geoIndexConfig=0x08f061c4 _Z41__static_initialization_and_destruction_0ii=0x08f06188 _ZN14CNavConfigFileC1EPKc=0x08f05fec geoIndexConfig=0x09d46a54 */
class CNavConfigFile {
public:
    CNavConfigFile(const char *);
    ~CNavConfigFile() {}

private:
    int m_data[84];
};

extern const char navCore_limlwt_txtText[] __asm__("s_0991d7c4");

CNavConfigFile geoIndexConfig(navCore_limlwt_txtText);
