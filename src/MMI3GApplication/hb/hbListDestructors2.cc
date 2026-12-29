/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI11SHbElement1ED1Ev=0x0806311c _ZN11SHbElement1D1Ev=0x08063ade _ZN7CHBListI11SHbElement2ED1Ev=0x0808ea6c _ZN11SHbElement2D1Ev=0x0808e976 _ZN7CHBListI11SHbElement3ED1Ev=0x080d50c4 _ZN9CHBStringD1Ev=0x08077774 _ZN7CHBListI11SHbElement4ED1Ev=0x080d5120 _ZN7CHBListI11SHbElement5ED1Ev=0x080f0298 _ZN17SHbElement5MemberD1Ev=0x0804d504 _ZN7CHBListI11SHbElement6ED1Ev=0x080ff20c _ZN11SHbElement6D1Ev=0x08340920 _ZN7CHBListI11SHbElement7ED1Ev=0x08100ca8 _ZN11SHbElement7D1Ev=0x0833caf4 _ZN7CHBListI11SHbElement8ED1Ev=0x08100d00 _ZN7CHBListI11SHbElement9ED1Ev=0x08100d88 _ZN11SHbElement9D1Ev=0x08100d5c _ZN7CHBListI12SHbElement10ED1Ev=0x08106e98 _ZN12SHbElement10D1Ev=0x080ff20c _ZN7CHBListI12SHbElement11ED1Ev=0x081117ac _ZN12SHbElement11D1Ev=0x08110c84 _ZN7CHBListI12SHbElement12ED1Ev=0x0811191c _ZN12SHbElement12D1Ev=0x08d30690 _ZN7CHBListI12SHbElement13ED1Ev=0x081119e4 _ZN12SHbElement13D1Ev=0x08110c76 _ZN7CHBListI12SHbElement14ED1Ev=0x08111c00 _ZN12SHbElement14D1Ev=0x0810f73c _ZN7CHBListI12SHbElement15ED1Ev=0x08111c58 _ZN18SHbElement15MemberD1Ev=0x0834043a _ZN7CHBListI12SHbElement16ED1Ev=0x08111cdc _ZN12SHbElement16D1Ev=0x0804d44c _ZN7CHBListI12SHbElement17ED1Ev=0x08112008 _ZN12SHbElement17D1Ev=0x08110be2 _ZN7CHBListI12SHbElement18ED1Ev=0x08113600 _ZN12SHbElement18D1Ev=0x081135f0 _ZN7CHBListI12SHbElement19ED1Ev=0x08113658 _ZN18SHbElement19MemberD1Ev=0x08111b1c _ZN7CHBListI12SHbElement20ED1Ev=0x081310c0 _ZN12SHbElement20D1Ev=0x0812fe48 _ZN7CHBListI12SHbElement21ED1Ev=0x0814d5a4 _ZN12SHbElement21D1Ev=0x0833a4e0 _ZN7CHBListI12SHbElement22ED1Ev=0x08153268 _ZN7CHBListI12SHbElement23ED1Ev=0x08153748 _ZN12SHbElement23D1Ev=0x08152f58 _ZN7CHBListI12SHbElement24ED1Ev=0x0816d88c _ZN12SHbElement24D1Ev=0x0816d848 _ZN7CHBListI12SHbElement25ED1Ev=0x081c4730 _ZN12SHbElement25D1Ev=0x08111b6c _ZN7CHBListI12SHbElement26ED1Ev=0x0833faf0 _ZN12SHbElement26D1Ev=0x0833fa22 _ZN7CHBListI12SHbElement27ED1Ev=0x083d093c _ZN12SHbElement27D1Ev=0x083d072c _ZN7CHBListI12SHbElement28ED1Ev=0x083eb520 _ZN12SHbElement28D1Ev=0x083eb4d8 _ZN7CHBListI12SHbElement29ED1Ev=0x083f0864 _ZN12SHbElement29D1Ev=0x083f0818 _ZN7CHBListI12SHbElement30ED1Ev=0x083faac8 _ZN18SHbElement30MemberD1Ev=0x083f079c _ZN7CHBListI12SHbElement31ED1Ev=0x0871bab8 _ZN12SHbElement31D1Ev=0x0871b9cc _ZN7CHBListI12SHbElement32ED1Ev=0x0871bb38 _ZN12SHbElement32D1Ev=0x0871bb10 _ZN7CHBListI12SHbElement33ED1Ev=0x0873a8d8 _ZN12SHbElement33D1Ev=0x0873a8c0 _ZN7CHBListI12SHbElement34ED1Ev=0x08744a50 _ZN12SHbElement34D1Ev=0x0874494e _ZN7CHBListI12SHbElement35ED1Ev=0x0876e40c _ZN12SHbElement35D1Ev=0x0918c478 _ZN7CHBListI12SHbElement36ED1Ev=0x0876e5ac _ZN12SHbElement36D1Ev=0x0918c6a0 _ZN7CHBListI12SHbElement37ED1Ev=0x0895dadc _ZN12SHbElement37D1Ev=0x08968c14 _ZN7CHBListI12SHbElement38ED1Ev=0x08d35ca0 _ZN12SHbElement38D1Ev=0x08d35c90 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"
#include "CHBString.h"

struct SHbElement1 {
    ~SHbElement1();
    char m_data[12];
};
template CHBList<SHbElement1>::~CHBList();

struct SHbElement2 {
    ~SHbElement2();
    char m_data[8];
};
template CHBList<SHbElement2>::~CHBList();

struct SHbElement3 {
    char m_head[16];
    CHBString m_text;
};
template CHBList<SHbElement3>::~CHBList();

struct SHbElement4 {
    char m_head[20];
    CHBString m_text;
};
template CHBList<SHbElement4>::~CHBList();

struct SHbElement5Member {
    ~SHbElement5Member();
    char m_data[16];
};
struct SHbElement5 {
    char m_head[4];
    SHbElement5Member m_member;
};
template CHBList<SHbElement5>::~CHBList();

struct SHbElement6 {
    ~SHbElement6();
    char m_data[20];
};
template CHBList<SHbElement6>::~CHBList();

struct SHbElement7 {
    ~SHbElement7();
    char m_data[68];
};
template CHBList<SHbElement7>::~CHBList();

struct SHbElement8 {
    char m_head[4];
    CHBString m_text;
    char m_tail[4];
};
template CHBList<SHbElement8>::~CHBList();

struct SHbElement9 {
    ~SHbElement9();
    char m_data[32];
};
template CHBList<SHbElement9>::~CHBList();

struct SHbElement10 {
    ~SHbElement10();
    char m_data[32];
};
template CHBList<SHbElement10>::~CHBList();

struct SHbElement11 {
    ~SHbElement11();
    char m_data[88];
};
template CHBList<SHbElement11>::~CHBList();

struct SHbElement12 {
    ~SHbElement12();
    char m_data[112];
};
template CHBList<SHbElement12>::~CHBList();

struct SHbElement13 {
    ~SHbElement13();
    char m_data[8];
};
template CHBList<SHbElement13>::~CHBList();

struct SHbElement14 {
    ~SHbElement14();
    char m_data[8];
};
template CHBList<SHbElement14>::~CHBList();

struct SHbElement15Member {
    ~SHbElement15Member();
    char m_data[16];
};
struct SHbElement15 {
    char m_head[4];
    SHbElement15Member m_member;
};
template CHBList<SHbElement15>::~CHBList();

struct SHbElement16 {
    ~SHbElement16();
    char m_data[32];
};
template CHBList<SHbElement16>::~CHBList();

struct SHbElement17 {
    ~SHbElement17();
    char m_data[8];
};
template CHBList<SHbElement17>::~CHBList();

struct SHbElement18 {
    ~SHbElement18();
    char m_data[8];
};
template CHBList<SHbElement18>::~CHBList();

struct SHbElement19Member {
    ~SHbElement19Member();
    char m_data[24];
};
struct SHbElement19 {
    char m_head[4];
    SHbElement19Member m_member;
};
template CHBList<SHbElement19>::~CHBList();

struct SHbElement20 {
    ~SHbElement20();
    char m_data[104];
};
template CHBList<SHbElement20>::~CHBList();

struct SHbElement21 {
    ~SHbElement21();
    char m_data[12];
};
template CHBList<SHbElement21>::~CHBList();

struct SHbElement22 {
    char m_head[4];
    CHBString m_text;
    char m_tail[40];
};
template CHBList<SHbElement22>::~CHBList();

struct SHbElement23 {
    ~SHbElement23();
    char m_data[28];
};
template CHBList<SHbElement23>::~CHBList();

struct SHbElement24 {
    ~SHbElement24();
    char m_data[72];
};
template CHBList<SHbElement24>::~CHBList();

struct SHbElement25 {
    ~SHbElement25();
    char m_data[16];
};
template CHBList<SHbElement25>::~CHBList();

struct SHbElement26 {
    ~SHbElement26();
    char m_data[8];
};
template CHBList<SHbElement26>::~CHBList();

struct SHbElement27 {
    ~SHbElement27();
    char m_data[12];
};
template CHBList<SHbElement27>::~CHBList();

struct SHbElement28 {
    ~SHbElement28();
    char m_data[20];
};
template CHBList<SHbElement28>::~CHBList();

struct SHbElement29 {
    ~SHbElement29();
    char m_data[44];
};
template CHBList<SHbElement29>::~CHBList();

struct SHbElement30Member {
    ~SHbElement30Member();
    char m_data[32];
};
struct SHbElement30 {
    char m_head[4];
    SHbElement30Member m_member;
};
template CHBList<SHbElement30>::~CHBList();

struct SHbElement31 {
    ~SHbElement31();
    char m_data[20];
};
template CHBList<SHbElement31>::~CHBList();

struct SHbElement32 {
    ~SHbElement32();
    char m_data[12];
};
template CHBList<SHbElement32>::~CHBList();

struct SHbElement33 {
    ~SHbElement33();
    char m_data[8];
};
template CHBList<SHbElement33>::~CHBList();

struct SHbElement34 {
    ~SHbElement34();
    char m_data[8];
};
template CHBList<SHbElement34>::~CHBList();

struct SHbElement35 {
    ~SHbElement35();
    char m_data[56];
};
template CHBList<SHbElement35>::~CHBList();

struct SHbElement36 {
    ~SHbElement36();
    char m_data[20];
};
template CHBList<SHbElement36>::~CHBList();

struct SHbElement37 {
    ~SHbElement37();
    char m_data[20];
};
template CHBList<SHbElement37>::~CHBList();

struct SHbElement38 {
    ~SHbElement38();
    char m_data[12];
};
template CHBList<SHbElement38>::~CHBList();
