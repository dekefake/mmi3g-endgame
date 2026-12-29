/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN14CConfigSectionD1Ev=0x083eb598 _ZN7CHBListI14CConfigSectionED1Ev=0x083eb5e0 _ZN17SMmeElement1ValueD1Ev=0x083f0864 _ZN7CHBListI12SMmeElement1ED1Ev=0x083f08d4 _ZN17SMmeElement3ValueD1Ev=0x083e0958 _ZN7CHBListI12SMmeElement3ED1Ev=0x0845c8f8 _ZN18SPlaylistFakeQueryD1Ev=0x087d7b84 _ZN7CHBListI18SPlaylistFakeQueryED1Ev=0x087d7b94 _ZN10SFakeQueryD1Ev=0x087d92ac _ZN7CHBListI10SFakeQueryED1Ev=0x087d92bc */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CConfigSection {
    ~CConfigSection();

    int m_data[9];
};

template CHBList<CConfigSection>::~CHBList();

struct SMmeElement1Value {
    ~SMmeElement1Value();

    int m_data[15];
};

struct SMmeElement1 {
    int m_key[8];
    SMmeElement1Value m_value;
};

template CHBList<SMmeElement1>::~CHBList();

struct SMmeElement3Value {
    ~SMmeElement3Value();

    int m_data[7];
};

struct SMmeElement3 {
    int m_key[2];
    SMmeElement3Value m_value;
};

template CHBList<SMmeElement3>::~CHBList();

struct SPlaylistFakeQuery {
    ~SPlaylistFakeQuery();

    int m_data[5];
};

template CHBList<SPlaylistFakeQuery>::~CHBList();

struct SFakeQuery {
    ~SFakeQuery();

    int m_data[5];
};

template CHBList<SFakeQuery>::~CHBList();
