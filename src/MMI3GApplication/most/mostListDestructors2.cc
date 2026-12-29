/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI13SMostElement1ED1Ev=0x0873da24 _ZN13SMostElement1D1Ev=0x0873d97a _ZN7CHBListI13SMostElement2ED1Ev=0x0873da7c _ZN13SMostElement2D1Ev=0x0873da16 _ZN7CHBListI13SMostElement3ED1Ev=0x087486e8 _ZN13SMostElement3D1Ev=0x08744980 _ZN7CHBListI13SMostElement4ED1Ev=0x08748740 _ZN13SMostElement4D1Ev=0x08744972 _ZN7CHBListI13SMostElement5ED1Ev=0x089d1e44 _ZN13SMostElement5D1Ev=0x089cd504 _ZN7CHBListI13SMostElement6ED1Ev=0x089d1e9c _ZN13SMostElement6D1Ev=0x089cd4b8 _ZN9CNameListD1Ev=0x08744910 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMostElement1 {
    ~SMostElement1();
    char m_data[8];
};
template CHBList<SMostElement1>::~CHBList();

struct SMostElement2 {
    ~SMostElement2();
    char m_data[8];
};
template CHBList<SMostElement2>::~CHBList();

class CNameList {
public:
    ~CNameList();
};

struct SMostElement3 {
    ~SMostElement3();
    char m_data[4];
    CNameList m_nameList;
    char m_pad5[15];
};
template CHBList<SMostElement3>::~CHBList();

struct SMostElement4 {
    ~SMostElement4();
    char m_data[8];
};
template CHBList<SMostElement4>::~CHBList();

struct SMostElement5 {
    ~SMostElement5();
    char m_data[28];
};
template CHBList<SMostElement5>::~CHBList();

struct SMostElement6 {
    ~SMostElement6();
    char m_data[8];
};
template CHBList<SMostElement6>::~CHBList();

SMostElement3::~SMostElement3()
{
}
