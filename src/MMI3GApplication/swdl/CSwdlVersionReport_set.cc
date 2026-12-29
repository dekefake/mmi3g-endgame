/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct CSWString {
    CSWString &operator=(const CSWString &other) __asm__("FUN_08609dd0");

    int m_0[3];
};

class CSwdlVersionReport {
public:
    void set(const CSWString &a, const CSWString &b, int c, int d, int e, int f, int g, int h) __asm__("FUN_086c7350");

private:
    int m_0;
    CSWString m_4;
    CSWString m_16;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

void CSwdlVersionReport::set(const CSWString &a, const CSWString &b, int c, int d, int e, int f, int g, int h)
{
    m_48 = 1;
    m_4 = a;
    m_16 = b;
    m_28 = c;
    m_32 = d;
    m_36 = e;
    m_40 = f;
    m_44 = g;
    m_52 = h;
}
