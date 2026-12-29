/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_checkLogDevDeclarationTrace=0x0807536c _GLOBAL__I_checkLogDevDeclarationTrace=0x08075350 _Z41__static_initialization_and_destruction_0ii=0x080752bc _ZN12CHBComponentC1EPKc=0x080743fc _ZN12CHBComponentD1Ev=0x0805300c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 checkLogDevDeclarationTrace=0x09a6b484 component=0x09a6b3b8 */
#include "CHBTraceInfo.h"

class CHBComponent {
public:
    CHBComponent(const char *);
    ~CHBComponent();

private:
    int m_data[51];
};

extern const char checkLogDevDeclarationTraceName[] __asm__("s_093d50e8");
extern const char noComponentInfoAvailableText[] __asm__("s_093d5130");

CHBTraceInfo checkLogDevDeclarationTrace(checkLogDevDeclarationTraceName);
CHBComponent component(noComponentInfoAvailableText);
