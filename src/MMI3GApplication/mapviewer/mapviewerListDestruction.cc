/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN19SMapviewerListDtor1D1Ev=0x08558384 _ZN7CHBListI19SMapviewerListDtor1ED1Ev=0x08558394 _ZN19SMapviewerListDtor2D1Ev=0x0811175c _ZN7CHBListI19SMapviewerListDtor2ED1Ev=0x0856cc1c _ZN25SMapviewerListDtor3MemberD1Ev=0x08111c58 _ZN7CHBListI19SMapviewerListDtor3ED1Ev=0x0855cc7c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMapviewerListDtor1 {
    ~SMapviewerListDtor1();
    int m[2];
};

template CHBList<SMapviewerListDtor1>::~CHBList();

struct SMapviewerListDtor2 {
    ~SMapviewerListDtor2();
    int m[7];
};

template CHBList<SMapviewerListDtor2>::~CHBList();

struct SMapviewerListDtor3Member {
    ~SMapviewerListDtor3Member();
    int m_0;
};
struct SMapviewerListDtor3 {
    int m_head[2];
    SMapviewerListDtor3Member m_member;
    int m_tail[8];
};

template CHBList<SMapviewerListDtor3>::~CHBList();
