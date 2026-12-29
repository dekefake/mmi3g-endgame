/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPlayerModel;

class CPlayerListener {
public:
    int m_0;
};

class CCDCPresCtr {
public:
    void vf1c() __asm__("FUN_0879ab4c");
    void detach(CPlayerListener *listener) __asm__("FUN_0879abd4");

private:
    int m_0[5];
    SPlayerModel *m_20;
    int m_24[2];
    CPlayerListener m_32;
};

class SPlayerModel {
public:
    void attach(unsigned id, CPlayerListener *listener) __asm__("FUN_08461fe4");
    void detach(CPlayerListener *listener) __asm__("FUN_0846200c");
};

void CCDCPresCtr::vf1c()
{
    m_20->attach(-1073741821, &m_32);
    m_20->attach(-1073741824, &m_32);
    m_20->attach(-1073741814, &m_32);
    m_20->attach(-1073741811, &m_32);
    m_20->attach(-1073741816, &m_32);
    m_20->attach(-2147483647, &m_32);
    m_20->attach(-1073741822, &m_32);
    m_20->attach(-1073741823, &m_32);
}

void CCDCPresCtr::detach(CPlayerListener *listener)
{
    m_20->detach(&m_32);
}
