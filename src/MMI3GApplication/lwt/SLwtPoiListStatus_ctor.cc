/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CLimStatusC1Ei=0x08efa050 _ZN17SLwtPoiListStatusC1Etiii=0x08f259fc */
class CLimStatus {
public:
    CLimStatus(int state);

    int m_0;
};

struct SLwtPoiListStatus {
    SLwtPoiListStatus(unsigned short b, int c, int d, int e);

    CLimStatus m_status;
    unsigned short m_4;
    int m_8;
    int m_12;
    int m_16;
};

SLwtPoiListStatus::SLwtPoiListStatus(unsigned short b, int c, int d, int e) : m_status(5), m_4(b), m_8(c), m_12(d), m_16(e)
{
}
