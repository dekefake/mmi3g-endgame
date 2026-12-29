/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPlayerModel;

class CPlayerListener {
public:
    int m_0;
};

class CPIPodPlayerPresCtrl {
public:
    void vf1c() __asm__("FUN_08784244");
    void detach(CPlayerListener *listener) __asm__("FUN_087842a8");
    void vfa4() __asm__("FUN_08784838");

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

void CPIPodPlayerPresCtrl::vf1c()
{
    m_20->attach(-1073741821, &m_32);
    m_20->attach(-1073741824, &m_32);
    m_20->attach(-2147483647, &m_32);
    m_20->attach(-1073741822, &m_32);
    m_20->attach(-1073741823, &m_32);
}

void CPIPodPlayerPresCtrl::detach(CPlayerListener *listener)
{
    m_20->detach(&m_32);
}

void CPIPodPlayerPresCtrl::vfa4()
{
}
