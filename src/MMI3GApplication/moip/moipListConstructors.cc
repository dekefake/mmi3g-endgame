/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN13SMoipElement1C1Ev=0x08df5798 _Znaj=0x0807e760 _ZN7CHBListI13SMoipElement1EC1Ei=0x0818301c _ZN13SMoipElement6C1Ev=0x08184154 _ZN7CHBListI13SMoipElement6EC1Ei=0x0818416c _ZN13SMoipElement7C1Ev=0x081846ce _ZN7CHBListI13SMoipElement7EC1Ei=0x081846e4 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMoipElement1 {
    SMoipElement1();
    ~SMoipElement1();

    int m_data[21];
};

template CHBList<SMoipElement1>::CHBList(int capacity);

struct SMoipElement6 {
    SMoipElement6();
    ~SMoipElement6();

    int m_data[2];
};

template CHBList<SMoipElement6>::CHBList(int capacity);

struct SMoipElement7 {
    SMoipElement7();
    ~SMoipElement7();

    short m_0;
    char m_pad2[2];
    int m_4;
};

template CHBList<SMoipElement7>::CHBList(int capacity);

SMoipElement7::SMoipElement7()
    : m_0(0), m_4(0)
{
}
