/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN12SDmsElement1C1Ev=0x0832fff8 _Znaj=0x0807e760 _ZN7CHBListI12SDmsElement1EC1Ei=0x08309998 _ZN10CDmsSelectC1Ev=0x0831846c _ZN7CHBListI10CDmsSelectEC1Ei=0x08309a28 _ZN12SDmsElement7C1Ev=0x0830c3bc _ZN7CHBListI12SDmsElement7EC1Ei=0x0830c3d8 _ZN12SDmsElement8C1Ev=0x0830d384 _ZN7CHBListI12SDmsElement8EC1Ei=0x0830d3a0 _ZN12SDmsElement9C1Ev=0x0830d45c _ZN7CHBListI12SDmsElement9EC1Ei=0x0830d478 _ZN10CDmsUpdateC1Ev=0x08332cf4 _ZN7CHBListI10CDmsUpdateEC1Ei=0x083151b0 _ZN16CHBVariantColumnC1Ev=0x0832b36c _ZN7CHBListI16CHBVariantColumnEC1Ei=0x08333828 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SDmsElement1 {
    SDmsElement1();
    ~SDmsElement1();

    int m_data[2];
};

template CHBList<SDmsElement1>::CHBList(int capacity);

struct CDmsSelect {
    CDmsSelect();
    ~CDmsSelect();

    int m_data[13];
};

template CHBList<CDmsSelect>::CHBList(int capacity);

struct SDmsElement7 {
    SDmsElement7();
    ~SDmsElement7();

    int m_data[5];
};

template CHBList<SDmsElement7>::CHBList(int capacity);

struct SDmsElement8 {
    SDmsElement8();
    ~SDmsElement8();

    int m_data[3];
};

template CHBList<SDmsElement8>::CHBList(int capacity);

struct SDmsElement9 {
    SDmsElement9();
    ~SDmsElement9();

    int m_data[3];
};

template CHBList<SDmsElement9>::CHBList(int capacity);

struct CDmsUpdate {
    CDmsUpdate();
    ~CDmsUpdate();

    int m_data[6];
};

template CHBList<CDmsUpdate>::CHBList(int capacity);

struct CHBVariantColumn {
    CHBVariantColumn();
    ~CHBVariantColumn();

    int m_data[3];
};

template CHBList<CHBVariantColumn>::CHBList(int capacity);
