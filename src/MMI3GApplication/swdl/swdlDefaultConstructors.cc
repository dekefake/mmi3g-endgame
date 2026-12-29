/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSwdlMuInfoC1Ev=0x0867bbd8 _ZN15CSWUnusualEventC1Ev=0x086a908c _ZN15CSwdlItem26DataC1Ev=0x0865bc50 _ZN9CSWStringC1Ev=0x08609ac0 memset=0x0804b7cc strcpy=0x08048cd0 */
class CSWString {
public:
    CSWString();

    int m_0[3];
};

extern "C" void *memset(void *to, int value, unsigned size);
extern "C" char *strcpy(char *to, const char *from);
extern const char defaultName[] __asm__("s_095b8248");

struct SSwdlPart16 {
    char m_text[3];
    void clear() { memset(m_text, 0, sizeof m_text); }
};

class CSwdlItem26Data {
public:
    CSwdlItem26Data();

private:
    CSWString m_text;
    char m_12;
    int m_16;
};

CSwdlItem26Data::CSwdlItem26Data() : m_12(0), m_16(0)
{
}

class CSwdlMuInfo {
public:
    CSwdlMuInfo();

private:
    char m_name[10];
    char m_10;
    char m_11[5];
    SSwdlPart16 m_16;
    char m_19[20];
    char m_39;
    int m_40;
    int m_44;
    int m_48;
    char m_52;
    int m_56;
};

CSwdlMuInfo::CSwdlMuInfo() : m_10(1), m_39(0), m_40(0), m_44(0), m_48(0), m_52(0), m_56(0)
{
    m_16.clear();
    memset(m_11, 0, sizeof m_11);
    memset(m_19, 0, sizeof m_19);
    strcpy(m_name, defaultName);
}

class CSWUnusualEvent {
public:
    CSWUnusualEvent();

private:
    CSWString m_0;
    CSWString m_12;
    CSWString m_24;
    char m_36;
    int m_40;
};

CSWUnusualEvent::CSWUnusualEvent() : m_36(-1), m_40(-1)
{
}
