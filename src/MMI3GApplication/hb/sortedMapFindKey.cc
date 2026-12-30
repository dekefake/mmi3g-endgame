/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN9E081c9394C1ERK9K081c9394RK15CHBMemoryStream=0x081c8f28 _ZN9E081c9394D1Ev=0x081c424c _ZN9V081c9450C1Ev=0x081c3c40 _ZN9V081c9450D1Ev=0x081c3cc4 _ZN9E081c9450C1ERK9K081c9450RK9V081c9450=0x081c3ff4 _ZN9E081c9450D1Ev=0x081c4010 _ZN9V081c9cb4C1Ev=0x081c8d84 _ZN9V081c9cb4D1Ev=0x081c4730 _ZN9E081c9cb4C1ERK9K081c9cb4RK9V081c9cb4=0x081c9c98 _ZN9E081c9cb4D1Ev=0x081c4788 _ZN9V0830e540C1Ev=0x080642b0 _ZN9V0830e540D1Ev=0x0804d4b0 _ZN9E0830e540C1ERK9K0830e540RK9V0830e540=0x08309afc _ZN9E0830e540D1Ev=0x08309b18 _ZN9V0834ae84C1Ev=0x08347dec _ZN9V0834ae84D1Ev=0x08348198 _ZN9E0834ae84C1ERK9K0834ae84RK9V0834ae84=0x08348cf4 _ZN9E0834ae84D1Ev=0x0834854c _ZN9V0854516cC1Ev=0x0854435c _ZN9V0854516cD1Ev=0x0804d764 _ZN9E0854516cC1ERK9K0854516cRK9V0854516c=0x08544730 _ZN9E0854516cD1Ev=0x08544564 _ZN9V085e845cC1Ev=0x085ef8b8 _ZN9V085e845cD1Ev=0x085ef9c0 _ZN9E085e845cC1ERK9K085e845cRK9V085e845c=0x085e757c _ZN9E085e845cD1Ev=0x085e73c0 _ZN9V085ea4a4C1Ev=0x085edb98 _ZN9V085ea4a4D1Ev=0x085edafc _ZN9E085ea4a4C1ERK9K085ea4a4RK9V085ea4a4=0x085e7624 _ZN9E085ea4a4D1Ev=0x085e73f0 _ZN9V085ee614C1Ev=0x085f01d4 _ZN9V085ee614D1Ev=0x085f0324 _ZN9E085ee614C1ERK9K085ee614RK9V085ee614=0x085ee2ac _ZN9E085ee614D1Ev=0x085ee294 _ZN9V0865f88cC1Ev=0x08609ac0 _ZN9V0865f88cD1Ev=0x08609ae0 _ZN9E0865f88cC1ERK9K0865f88cRK9V0865f88c=0x0865bcac _ZN9E0865f88cD1Ev=0x0865bcc8 _ZN9V08661234C1Ev=0x0865bc50 _ZN9V08661234D1Ev=0x08609ae0 _ZN9E08661234C1ERK9K08661234RK9V08661234=0x0865bc78 _ZN9E08661234D1Ev=0x0865bc94 _ZN9V08745118C1Ev=0x087448f8 _ZN9V08745118D1Ev=0x08744910 _ZN9E08745118C1ERK9K08745118RK9V08745118=0x08744a34 _ZN9E08745118D1Ev=0x08744980 _ZN9V088c9094C1Ev=0x088c7e30 _ZN9V088c9094D1Ev=0x088c7e46 _ZN9E088c9094C1ERK9K088c9094RK9V088c9094=0x088c83bc _ZN9E088c9094D1Ev=0x088c83dc _ZN9V08de35bcC1Ev=0x08de2b46 _ZN9V08de35bcD1Ev=0x08de2b70 _ZN9E08de35bcC1ERK9K08de35bcRK9V08de35bc=0x08de2d60 _ZN9E08de35bcD1Ev=0x08de2b98 _ZN9E08064ee8C1ERK9K08064ee8RK9CHBString=0x08064380 _ZN9E08064ee8D1Ev=0x0806439c _ZN9E0868b0b0C1ERK9K0868b0b0RK9CHBString=0x0868a5a8 _ZN9E0868b0b0D1Ev=0x0868a5d8 _ZN9E0873b1ccC1ERK9K0873b1ccRK9CHBString=0x0873a8a4 _ZN9E0873b1ccD1Ev=0x0873a8c0 _ZN9E08880860C1ERK9K08880860RK9CHBString=0x0887d760 _ZN9E08880860D1Ev=0x0887d77c _ZN9E088a4234C1ERK9K088a4234RK9CHBString=0x088a207c _ZN9E088a4234D1Ev=0x088a2098 _ZN9CHBStringD1Ev=0x08077774 _ZN9E0808b3a8C1ERK9K0808b3a8RKs=0x0808b110 _ZN9E0808b3a8D1Ev=0x0808b128 _ZN9E0808b4b4C1ERK9K0808b4b4RKs=0x0808b110 _ZN9E0808b4b4D1Ev=0x0808b128 _ZN9E080a5078C1ERK9K080a5078RKs=0x08099580 _ZN9E080a5078D1Ev=0x08099598 _ZN9E08349b40C1ERK9K08349b40RKs=0x0808b110 _ZN9E08349b40D1Ev=0x0808b128 */

#include "CHBMemoryStream.h"

extern char hbEmptyString[] __asm__("d_09a31390");

struct CHBString {
    CHBString() : m_text(hbEmptyString) {}
    ~CHBString();
    char *m_text;
};

struct K081c9394;
struct E081c9394 {
    E081c9394(const K081c9394 &key, const CHBMemoryStream &value);
    ~E081c9394();
    int m[7];
};
struct M081c9394 {
    int find(const E081c9394 &entry) const __asm__("FUN_081c933c");
    int findKey(const K081c9394 &key) const __asm__("FUN_081c9394");
};

int M081c9394::findKey(const K081c9394 &key) const
{
    return find(E081c9394(key, CHBMemoryStream()));
}

struct K081c9450;
struct V081c9450 {
    V081c9450();
    ~V081c9450();
    int m[5];
};
struct E081c9450 {
    E081c9450(const K081c9450 &key, const V081c9450 &value);
    ~E081c9450();
    int m[6];
};
struct M081c9450 {
    int find(const E081c9450 &entry) const __asm__("FUN_081c93f8");
    int findKey(const K081c9450 &key) const __asm__("FUN_081c9450");
};

int M081c9450::findKey(const K081c9450 &key) const
{
    return find(E081c9450(key, V081c9450()));
}

struct K081c9cb4;
struct V081c9cb4 {
    V081c9cb4();
    ~V081c9cb4();
    int m[7];
};
struct E081c9cb4 {
    E081c9cb4(const K081c9cb4 &key, const V081c9cb4 &value);
    ~E081c9cb4();
    int m[8];
};
struct M081c9cb4 {
    int find(const E081c9cb4 &entry) const __asm__("FUN_081c91e8");
    int findKey(const K081c9cb4 &key) const __asm__("FUN_081c9cb4");
};

int M081c9cb4::findKey(const K081c9cb4 &key) const
{
    return find(E081c9cb4(key, V081c9cb4()));
}

struct K0830e540;
struct V0830e540 {
    V0830e540();
    ~V0830e540();
    int m[4];
};
struct E0830e540 {
    E0830e540(const K0830e540 &key, const V0830e540 &value);
    ~E0830e540();
    int m[5];
};
struct M0830e540 {
    int find(const E0830e540 &entry) const __asm__("FUN_0830e4e8");
    int findKey(const K0830e540 &key) const __asm__("FUN_0830e540");
};

int M0830e540::findKey(const K0830e540 &key) const
{
    return find(E0830e540(key, V0830e540()));
}

struct K0834ae84;
struct V0834ae84 {
    V0834ae84();
    ~V0834ae84();
    int m[4];
};
struct E0834ae84 {
    E0834ae84(const K0834ae84 &key, const V0834ae84 &value);
    ~E0834ae84();
    int m[5];
};
struct M0834ae84 {
    int find(const E0834ae84 &entry) const __asm__("FUN_0834ae2c");
    int findKey(const K0834ae84 &key) const __asm__("FUN_0834ae84");
};

int M0834ae84::findKey(const K0834ae84 &key) const
{
    return find(E0834ae84(key, V0834ae84()));
}

struct K0854516c;
struct V0854516c {
    V0854516c();
    ~V0854516c();
    int m[10];
};
struct E0854516c {
    E0854516c(const K0854516c &key, const V0854516c &value);
    ~E0854516c();
    int m[11];
};
struct M0854516c {
    int find(const E0854516c &entry) const __asm__("FUN_08545114");
    int findKey(const K0854516c &key) const __asm__("FUN_0854516c");
};

int M0854516c::findKey(const K0854516c &key) const
{
    return find(E0854516c(key, V0854516c()));
}

struct K085e845c;
struct V085e845c {
    V085e845c();
    ~V085e845c();
    int m[5];
};
struct E085e845c {
    E085e845c(const K085e845c &key, const V085e845c &value);
    ~E085e845c();
    int m[6];
};
struct M085e845c {
    int find(const E085e845c &entry) const __asm__("FUN_085e8404");
    int findKey(const K085e845c &key) const __asm__("FUN_085e845c");
};

int M085e845c::findKey(const K085e845c &key) const
{
    return find(E085e845c(key, V085e845c()));
}

struct K085ea4a4;
struct V085ea4a4 {
    V085ea4a4();
    ~V085ea4a4();
    int m[5];
};
struct E085ea4a4 {
    E085ea4a4(const K085ea4a4 &key, const V085ea4a4 &value);
    ~E085ea4a4();
    int m[6];
};
struct M085ea4a4 {
    int find(const E085ea4a4 &entry) const __asm__("FUN_085ea44c");
    int findKey(const K085ea4a4 &key) const __asm__("FUN_085ea4a4");
};

int M085ea4a4::findKey(const K085ea4a4 &key) const
{
    return find(E085ea4a4(key, V085ea4a4()));
}

struct K085ee614;
struct V085ee614 {
    V085ee614();
    ~V085ee614();
    int m[10];
};
struct E085ee614 {
    E085ee614(const K085ee614 &key, const V085ee614 &value);
    ~E085ee614();
    int m[11];
};
struct M085ee614 {
    int find(const E085ee614 &entry) const __asm__("FUN_085ee5bc");
    int findKey(const K085ee614 &key) const __asm__("FUN_085ee614");
};

int M085ee614::findKey(const K085ee614 &key) const
{
    return find(E085ee614(key, V085ee614()));
}

struct K0865f88c;
struct V0865f88c {
    V0865f88c();
    ~V0865f88c();
    int m[3];
};
struct E0865f88c {
    E0865f88c(const K0865f88c &key, const V0865f88c &value);
    ~E0865f88c();
    int m[4];
};
struct M0865f88c {
    int find(const E0865f88c &entry) const __asm__("FUN_0865f834");
    int findKey(const K0865f88c &key) const __asm__("FUN_0865f88c");
};

int M0865f88c::findKey(const K0865f88c &key) const
{
    return find(E0865f88c(key, V0865f88c()));
}

struct K08661234;
struct V08661234 {
    V08661234();
    ~V08661234();
    int m[5];
};
struct E08661234 {
    E08661234(const K08661234 &key, const V08661234 &value);
    ~E08661234();
    int m[6];
};
struct M08661234 {
    int find(const E08661234 &entry) const __asm__("FUN_086611dc");
    int findKey(const K08661234 &key) const __asm__("FUN_08661234");
};

int M08661234::findKey(const K08661234 &key) const
{
    return find(E08661234(key, V08661234()));
}

struct K08745118;
struct V08745118 {
    V08745118();
    ~V08745118();
    int m[4];
};
struct E08745118 {
    E08745118(const K08745118 &key, const V08745118 &value);
    ~E08745118();
    int m[5];
};
struct M08745118 {
    int find(const E08745118 &entry) const __asm__("FUN_087450c0");
    int findKey(const K08745118 &key) const __asm__("FUN_08745118");
};

int M08745118::findKey(const K08745118 &key) const
{
    return find(E08745118(key, V08745118()));
}

struct K088c9094;
struct V088c9094 {
    V088c9094();
    ~V088c9094();
    int m[3];
};
struct E088c9094 {
    E088c9094(const K088c9094 &key, const V088c9094 &value);
    ~E088c9094();
    int m[4];
};
struct M088c9094 {
    int find(const E088c9094 &entry) const __asm__("FUN_088c903c");
    int findKey(const K088c9094 &key) const __asm__("FUN_088c9094");
};

int M088c9094::findKey(const K088c9094 &key) const
{
    return find(E088c9094(key, V088c9094()));
}

struct K08de35bc;
struct V08de35bc {
    V08de35bc();
    ~V08de35bc();
    int m[5];
};
struct E08de35bc {
    E08de35bc(const K08de35bc &key, const V08de35bc &value);
    ~E08de35bc();
    int m[6];
};
struct M08de35bc {
    int find(const E08de35bc &entry) const __asm__("FUN_08de3564");
    int findKey(const K08de35bc &key) const __asm__("FUN_08de35bc");
};

int M08de35bc::findKey(const K08de35bc &key) const
{
    return find(E08de35bc(key, V08de35bc()));
}

struct K08064ee8;
struct E08064ee8 {
    E08064ee8(const K08064ee8 &key, const CHBString &value);
    ~E08064ee8();
    int m[2];
};
struct M08064ee8 {
    int find(const E08064ee8 &entry) const __asm__("FUN_08064e90");
    int findKey(const K08064ee8 &key) const __asm__("FUN_08064ee8");
};

int M08064ee8::findKey(const K08064ee8 &key) const
{
    return find(E08064ee8(key, CHBString()));
}

struct K0868b0b0;
struct E0868b0b0 {
    E0868b0b0(const K0868b0b0 &key, const CHBString &value);
    ~E0868b0b0();
    int m[2];
};
struct M0868b0b0 {
    int find(const E0868b0b0 &entry) const __asm__("FUN_0868b058");
    int findKey(const K0868b0b0 &key) const __asm__("FUN_0868b0b0");
};

int M0868b0b0::findKey(const K0868b0b0 &key) const
{
    return find(E0868b0b0(key, CHBString()));
}

struct K0873b1cc;
struct E0873b1cc {
    E0873b1cc(const K0873b1cc &key, const CHBString &value);
    ~E0873b1cc();
    int m[2];
};
struct M0873b1cc {
    int find(const E0873b1cc &entry) const __asm__("FUN_0873b174");
    int findKey(const K0873b1cc &key) const __asm__("FUN_0873b1cc");
};

int M0873b1cc::findKey(const K0873b1cc &key) const
{
    return find(E0873b1cc(key, CHBString()));
}

struct K08880860;
struct E08880860 {
    E08880860(const K08880860 &key, const CHBString &value);
    ~E08880860();
    int m[2];
};
struct M08880860 {
    int find(const E08880860 &entry) const __asm__("FUN_08880808");
    int findKey(const K08880860 &key) const __asm__("FUN_08880860");
};

int M08880860::findKey(const K08880860 &key) const
{
    return find(E08880860(key, CHBString()));
}

struct K088a4234;
struct E088a4234 {
    E088a4234(const K088a4234 &key, const CHBString &value);
    ~E088a4234();
    int m[2];
};
struct M088a4234 {
    int find(const E088a4234 &entry) const __asm__("FUN_088a41dc");
    int findKey(const K088a4234 &key) const __asm__("FUN_088a4234");
};

int M088a4234::findKey(const K088a4234 &key) const
{
    return find(E088a4234(key, CHBString()));
}

struct K0808b3a8;
struct E0808b3a8 {
    E0808b3a8(const K0808b3a8 &key, const short &value);
    ~E0808b3a8();
    int m[1];
};
struct M0808b3a8 {
    int find(const E0808b3a8 &entry) const __asm__("FUN_0808b354");
    int findKey(const K0808b3a8 &key) const __asm__("FUN_0808b3a8");
};

int M0808b3a8::findKey(const K0808b3a8 &key) const
{
    return find(E0808b3a8(key, 0));
}

struct K0808b4b4;
struct E0808b4b4 {
    E0808b4b4(const K0808b4b4 &key, const short &value);
    ~E0808b4b4();
    int m[1];
};
struct M0808b4b4 {
    int find(const E0808b4b4 &entry) const __asm__("FUN_0808b460");
    int findKey(const K0808b4b4 &key) const __asm__("FUN_0808b4b4");
};

int M0808b4b4::findKey(const K0808b4b4 &key) const
{
    return find(E0808b4b4(key, 0));
}

struct K080a5078;
struct E080a5078 {
    E080a5078(const K080a5078 &key, const short &value);
    ~E080a5078();
    int m[2];
};
struct M080a5078 {
    int find(const E080a5078 &entry) const __asm__("FUN_080a5020");
    int findKey(const K080a5078 &key) const __asm__("FUN_080a5078");
};

int M080a5078::findKey(const K080a5078 &key) const
{
    return find(E080a5078(key, 0));
}

struct K08349b40;
struct E08349b40 {
    E08349b40(const K08349b40 &key, const short &value);
    ~E08349b40();
    int m[1];
};
struct M08349b40 {
    int find(const E08349b40 &entry) const __asm__("FUN_08349ae8");
    int findKey(const K08349b40 &key) const __asm__("FUN_08349b40");
};

int M08349b40::findKey(const K08349b40 &key) const
{
    return find(E08349b40(key, 0));
}
