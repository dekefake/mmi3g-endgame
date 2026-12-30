/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN10CTVProgramC1Ev=0x08474848 _Znaj=0x0807e760 _ZN7CHBListI10CTVProgramEC1Ei=0x08faa748 _ZN11CTVTeletextC1Ev=0x08475474 _ZN7CHBListI11CTVTeletextEC1Ei=0x08faa7b8 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CTVProgram {
    CTVProgram();
    ~CTVProgram();

    int m_data[4];
};

template CHBList<CTVProgram>::CHBList(int capacity);

struct CTVTeletext {
    CTVTeletext();
    ~CTVTeletext();

    int m_data[8];
};

template CHBList<CTVTeletext>::CHBList(int capacity);
