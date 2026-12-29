/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN18SMapViewerElement1D1Ev=0x0811233c _ZN7CHBListI18SMapViewerElement1ED1Ev=0x08112394 _Znaj=0x0807e760 _ZN7CHBListI15SMapViewerWord1EC1Ei=0x092e3a64 _ZN7CHBListI15SMapViewerWord2EC1Ei=0x092e3a94 _ZN7CHBListI15SMapViewerWord3EC1Ei=0x092f9210 _ZN7CHBListI15SMapViewerWord4EC1Ei=0x0935cc6c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMapViewerElement1 {
    ~SMapViewerElement1();
    char m_data[168];
};
template CHBList<SMapViewerElement1>::~CHBList();

struct SMapViewerWord1 {
    int m_value;
};
template CHBList<SMapViewerWord1>::CHBList(int capacity);

struct SMapViewerWord2 {
    int m_value;
};
template CHBList<SMapViewerWord2>::CHBList(int capacity);

struct SMapViewerWord3 {
    int m_value;
};
template CHBList<SMapViewerWord3>::CHBList(int capacity);

struct SMapViewerWord4 {
    int m_value;
};
template CHBList<SMapViewerWord4>::CHBList(int capacity);
