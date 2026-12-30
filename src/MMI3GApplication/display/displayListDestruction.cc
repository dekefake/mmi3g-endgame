/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN17SDisplayListDtor1D1Ev=0x085e73d8 _ZN7CHBListI17SDisplayListDtor1ED1Ev=0x085e7474 _ZN17SDisplayListDtor2D1Ev=0x085e73c0 _ZN7CHBListI17SDisplayListDtor2ED1Ev=0x085e74cc _ZN17SDisplayListDtor3D1Ev=0x085e73f0 _ZN7CHBListI17SDisplayListDtor3ED1Ev=0x085e7524 _ZN17SDisplayListDtor4D1Ev=0x085ee294 _ZN7CHBListI17SDisplayListDtor4ED1Ev=0x085ee320 _ZN23SDisplayListDtor5MemberD1Ev=0x085e71e4 _ZN7CHBListI17SDisplayListDtor5ED1Ev=0x085e7244 _ZN8CDisplayD1Ev=0x085ef9c0 _ZN15CDisplayContextD1Ev=0x085edafc _ZN20CDisplayableSettingsD1Ev=0x085f0324 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SDisplayListDtor1 {
    ~SDisplayListDtor1();
    int m[18];
};

template CHBList<SDisplayListDtor1>::~CHBList();

class CDisplay {
public:
    ~CDisplay();
};

struct SDisplayListDtor2 {
    ~SDisplayListDtor2();
    char m[4];
    CDisplay m_display;
    char m_pad5[19];
};

template CHBList<SDisplayListDtor2>::~CHBList();

class CDisplayContext {
public:
    ~CDisplayContext();
};

struct SDisplayListDtor3 {
    ~SDisplayListDtor3();
    char m[4];
    CDisplayContext m_displayContext;
    char m_pad5[19];
};

template CHBList<SDisplayListDtor3>::~CHBList();

class CDisplayableSettings {
public:
    ~CDisplayableSettings();
};

struct SDisplayListDtor4 {
    ~SDisplayListDtor4();
    char m[4];
    CDisplayableSettings m_displayableSettings;
    char m_pad5[39];
};

template CHBList<SDisplayListDtor4>::~CHBList();

struct SDisplayListDtor5Member {
    ~SDisplayListDtor5Member();
    int m_0;
};
struct SDisplayListDtor5 {
    int m_head[1];
    SDisplayListDtor5Member m_member;
    int m_tail[3];
};

template CHBList<SDisplayListDtor5>::~CHBList();

SDisplayListDtor2::~SDisplayListDtor2()
{
}

SDisplayListDtor3::~SDisplayListDtor3()
{
}

SDisplayListDtor4::~SDisplayListDtor4()
{
}
