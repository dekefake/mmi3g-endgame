/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN9CHBStringD1Ev=0x08077774 _ZTV17CGSNavDialogueHMI=0x0984f7b4 _ZN17CGSNavDialogueHMID0Ev=0x08db784c _ZN17CGSNavDialogueHMID1Ev=0x08db7908 _ZN15CDlgHmiBaseDtorD2Ev=0x08dcd4f4 _ZN12CDlgHmiItem0D1Ev=0x08db7090 _ZN12CDlgHmiItem1D1Ev=0x08db703e _ZN12CDlgHmiItem2D1Ev=0x08db70d0 _ZN12CDlgHmiItem3D1Ev=0x08db70fa _ZN12CDlgHmiItem4D1Ev=0x08db711e _ZN12CDlgHmiItem5D1Ev=0x08db7142 _ZN12CDlgHmiItem6D1Ev=0x08db7824 _ZTV23CGSNavDialogueAppAccess=0x098506bc _ZN23CGSNavDialogueAppAccessD0Ev=0x08dbf8f8 _ZN23CGSNavDialogueAppAccessD1Ev=0x08dbf990 _ZN15CDlgAppPolyBaseD2Ev=0x08178e4c _ZN15CDlgAppDataBaseD2Ev=0x08dbf134 _ZN12CDlgAppItem0D1Ev=0x08daef34 _ZN12CDlgAppItem1D1Ev=0x0814d5a4 _ZN12CDlgAppItem2D1Ev=0x080ff20c _ZTV17CGSNavDialoguePOI=0x09850d04 _ZN17CGSNavDialoguePOID0Ev=0x08dc2124 _ZN17CGSNavDialoguePOID1Ev=0x08dc2188 _ZN15CDlgPoiPolyBaseD2Ev=0x08108b10 _ZN15CDlgPoiDataBaseD2Ev=0x08dc1f7c _ZN12CDlgPoiItem0D1Ev=0x08daef94 _ZTV18CGSNavDialogueDBID=0x09850e28 _ZN18CGSNavDialogueDBIDD1Ev=0x08dc2950 _ZN18CGSNavDialogueDBIDD0Ev=0x08dc2994 _ZN16CDlgDbidDataBaseD2Ev=0x08dc28d4 _ZN13CDlgDbidItem0D1Ev=0x08dc2914 */

#pragma interface

#include "CHBString.h"

struct CDlgHmiBaseDtor { virtual ~CDlgHmiBaseDtor(); char m_p[104]; };
struct CDlgHmiItem0 { ~CDlgHmiItem0(); char m_d[36]; };
struct CDlgHmiItem1 { ~CDlgHmiItem1(); char m_d[4]; };
struct CDlgHmiItem2 { ~CDlgHmiItem2(); char m_d[8]; };
struct CDlgHmiItem3 { ~CDlgHmiItem3(); char m_d[4]; };
struct CDlgHmiItem4 { ~CDlgHmiItem4(); char m_d[4]; };
struct CDlgHmiItem5 { ~CDlgHmiItem5(); char m_d[100]; };
struct CDlgHmiItem6 { ~CDlgHmiItem6(); char m_d[4]; };

class CGSNavDialogueHMI : public CDlgHmiBaseDtor {
public:
    virtual ~CGSNavDialogueHMI();
private:
    CDlgHmiItem0 m_i0;
    CDlgHmiItem1 m_i1;
    CDlgHmiItem2 m_i2a;
    CDlgHmiItem2 m_i2b;
    CDlgHmiItem3 m_i3;
    CDlgHmiItem4 m_i4;
    CDlgHmiItem5 m_i5;
    CDlgHmiItem6 m_i6;
};

struct CDlgAppDataBase { ~CDlgAppDataBase(); char m_p[72]; };
struct CDlgAppPolyBase { virtual ~CDlgAppPolyBase(); char m_p[12]; };
struct CDlgAppItem0 { ~CDlgAppItem0(); char m_d[40]; };
struct CDlgAppItem1 { ~CDlgAppItem1(); char m_d[24]; };
struct CDlgAppItem2 { ~CDlgAppItem2(); char m_d[32]; };

class CGSNavDialogueAppAccess : public CDlgAppDataBase, public CDlgAppPolyBase {
public:
    virtual ~CGSNavDialogueAppAccess();
private:
    CDlgAppItem0 m_i0;
    CDlgAppItem1 m_i1;
    CHBString m_s0;
    CHBString m_s1;
    CHBString m_s2;
    char m_pad[16];
    CDlgAppItem2 m_i2;
};

struct CDlgPoiDataBase { ~CDlgPoiDataBase(); char m_p[32]; };
struct CDlgPoiPolyBase { virtual ~CDlgPoiPolyBase(); char m_p[12]; };
struct CDlgPoiItem0 { ~CDlgPoiItem0(); char m_d[40]; };

class CGSNavDialoguePOI : public CDlgPoiDataBase, public CDlgPoiPolyBase {
public:
    virtual ~CGSNavDialoguePOI();
private:
    CDlgPoiItem0 m_i0;
    CDlgAppItem2 m_i1;
    CHBString m_s0;
};

struct CDlgDbidDataBase { ~CDlgDbidDataBase(); char m_p[24]; };
struct CDlgDbidItem0 { ~CDlgDbidItem0(); char m_d[40]; };

class CGSNavDialogueDBID : public CDlgDbidDataBase, public CDlgPoiPolyBase {
public:
    virtual ~CGSNavDialogueDBID();
private:
    CDlgDbidItem0 m_i0;
};

CGSNavDialogueHMI::~CGSNavDialogueHMI()
{
    *reinterpret_cast<int *>(reinterpret_cast<char *>(this) + 176) = 0;
    *reinterpret_cast<int *>(reinterpret_cast<char *>(this) + 180) = 0;
    *reinterpret_cast<int *>(reinterpret_cast<char *>(this) + 184) = 0;
}

CGSNavDialogueAppAccess::~CGSNavDialogueAppAccess()
{
    *reinterpret_cast<int *>(reinterpret_cast<char *>(this) + 124) = 0;
}

CGSNavDialoguePOI::~CGSNavDialoguePOI()
{
    *reinterpret_cast<int *>(reinterpret_cast<char *>(this) + 84) = 0;
}

CGSNavDialogueDBID::~CGSNavDialogueDBID()
{
    *reinterpret_cast<int *>(reinterpret_cast<char *>(this) + 76) = 0;
}

