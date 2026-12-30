/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_lANGTrace=0x08d79f4c _GLOBAL__I_lANGTrace=0x08d79f30 _Z41__static_initialization_and_destruction_0ii=0x08d79d9c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN12CNavLanguageC1Eiii=0x0833a672 lANGTrace=0x09d0f578 navLanguages=0x09d0f528 */
#include "CHBTraceInfo.h"

class CNavLanguage {
public:
    CNavLanguage(int first, int second, int region);

private:
    int m_data;
};

extern const char lANGTraceName[] __asm__("s_0984147c");

CHBTraceInfo lANGTrace(lANGTraceName);
CNavLanguage navLanguages[] = {
    CNavLanguage(95, 95, 0),
    CNavLanguage(100, 97, 0),
    CNavLanguage(100, 101, 0),
    CNavLanguage(101, 110, 7250),
    CNavLanguage(101, 110, 22113),
    CNavLanguage(101, 115, 5744),
    CNavLanguage(101, 115, 22113),
    CNavLanguage(102, 114, 0),
    CNavLanguage(105, 116, 0),
    CNavLanguage(110, 108, 14724),
    CNavLanguage(112, 116, 0),
    CNavLanguage(115, 118, 0),
    CNavLanguage(116, 114, 0),
    CNavLanguage(110, 108, 2220),
    CNavLanguage(101, 110, 7250),
    CNavLanguage(101, 110, 7250),
    CNavLanguage(101, 110, 7250),
    CNavLanguage(101, 110, 7250),
    CNavLanguage(101, 110, 7250),
    CNavLanguage(88, 88, 65535),
};
