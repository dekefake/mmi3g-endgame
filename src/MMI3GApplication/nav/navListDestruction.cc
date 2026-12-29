/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN13SNavListDtor1D1Ev=0x08586230 _ZN7CHBListI13SNavListDtor1ED1Ev=0x085863b0 _ZN13SNavListDtor2D1Ev=0x0855e270 _ZN7CHBListI13SNavListDtor2ED1Ev=0x08569c90 _ZN13SNavListDtor3D1Ev=0x0855e270 _ZN7CHBListI13SNavListDtor3ED1Ev=0x08569d80 _ZN13SNavListDtor4D1Ev=0x085740f0 _ZN7CHBListI13SNavListDtor4ED1Ev=0x08574144 _ZN13SNavListDtor5D1Ev=0x0856f8f4 _ZN7CHBListI13SNavListDtor5ED1Ev=0x08574224 _ZN13SNavListDtor6D1Ev=0x08574ba4 _ZN7CHBListI13SNavListDtor6ED1Ev=0x08574bf8 _ZN19SNavListDtor7MemberD1Ev=0x08077774 _ZN7CHBListI13SNavListDtor7ED1Ev=0x0855e214 _ZN19SNavListDtor8MemberD1Ev=0x08563ce8 _ZN7CHBListI13SNavListDtor8ED1Ev=0x08563d10 _ZN19SNavListDtor9MemberD1Ev=0x08077774 _ZN7CHBListI13SNavListDtor9ED1Ev=0x08574044 _ZN20SNavListDtor10MemberD1Ev=0x08569c90 _ZN7CHBListI14SNavListDtor10ED1Ev=0x08574650 _ZN20SNavListDtor11MemberD1Ev=0x085906a8 _ZN7CHBListI14SNavListDtor11ED1Ev=0x08590738 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SNavListDtor1 {
    ~SNavListDtor1();
    int m[4];
};

template CHBList<SNavListDtor1>::~CHBList();

struct SNavListDtor2 {
    ~SNavListDtor2();
    int m[26];
};

template CHBList<SNavListDtor2>::~CHBList();

struct SNavListDtor3 {
    ~SNavListDtor3();
    int m[29];
};

template CHBList<SNavListDtor3>::~CHBList();

struct SNavListDtor4 {
    ~SNavListDtor4();
    int m[11];
};

template CHBList<SNavListDtor4>::~CHBList();

struct SNavListDtor5 {
    ~SNavListDtor5();
    int m[18];
};

template CHBList<SNavListDtor5>::~CHBList();

struct SNavListDtor6 {
    ~SNavListDtor6();
    int m[15];
};

template CHBList<SNavListDtor6>::~CHBList();

struct SNavListDtor7Member {
    ~SNavListDtor7Member();
    int m_0;
};
struct SNavListDtor7 {
    int m_head[2];
    SNavListDtor7Member m_member;
    int m_tail[2];
};

template CHBList<SNavListDtor7>::~CHBList();

struct SNavListDtor8Member {
    ~SNavListDtor8Member();
    int m_0;
};
struct SNavListDtor8 {
    int m_head[11];
    SNavListDtor8Member m_member;
    int m_tail[6];
};

template CHBList<SNavListDtor8>::~CHBList();

struct SNavListDtor9Member {
    ~SNavListDtor9Member();
    int m_0;
};
struct SNavListDtor9 {
    int m_head[3];
    SNavListDtor9Member m_member;
    int m_tail[1];
};

template CHBList<SNavListDtor9>::~CHBList();

struct SNavListDtor10Member {
    ~SNavListDtor10Member();
    int m_0;
};
struct SNavListDtor10 {
    int m_head[2];
    SNavListDtor10Member m_member;
    int m_tail[28];
};

template CHBList<SNavListDtor10>::~CHBList();

struct SNavListDtor11Member {
    ~SNavListDtor11Member();
    int m_0;
};
struct SNavListDtor11 {
    int m_head[1];
    SNavListDtor11Member m_member;
    int m_tail[4];
};

template CHBList<SNavListDtor11>::~CHBList();
