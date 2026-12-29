/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPlayerModel;
class SZoneModel;

class CPlayerListener {
public:
    int m_0;
};

class CZoneListener {
public:
    int m_0;
};

class CPDVDPlayerPresCtrl {
public:
    void vf1c() __asm__("FUN_0878fa98");
    void vf20() __asm__("FUN_0878fb80");

private:
    int m_0[4];
    SZoneModel *m_16;
    SPlayerModel *m_20;
    int m_24[9];
    CZoneListener m_60;
    int m_64[3];
    CPlayerListener m_76;
};

class SPlayerModel {
public:
    void attach(unsigned id, CPlayerListener *listener) __asm__("FUN_08461fe4");
    void detach(CPlayerListener *listener) __asm__("FUN_0846200c");
};

class SZoneModel {
public:
    void attach(unsigned id, CZoneListener *listener) __asm__("FUN_08458f50");
    void detach(CZoneListener *listener) __asm__("FUN_08458f64");
};

void CPDVDPlayerPresCtrl::vf1c()
{
    m_20->attach(-1073741821, &m_76);
    m_20->attach(-1073741814, &m_76);
    m_20->attach(-1073741811, &m_76);
    m_20->attach(-2147483647, &m_76);
    m_16->attach(-1073741814, &m_60);
    m_16->attach(-1073741819, &m_60);
    m_16->attach(-1073741824, &m_60);
    m_16->attach(-1073741820, &m_60);
    m_16->attach(-1073741822, &m_60);
    m_16->attach(-1073741817, &m_60);
    m_16->attach(-1073741818, &m_60);
    m_16->attach(-1073741816, &m_60);
    m_16->attach(-2147483647, &m_60);
    m_16->attach(-1073741813, &m_60);
    m_16->attach(-1073741811, &m_60);
}

void CPDVDPlayerPresCtrl::vf20()
{
    m_20->detach(&m_76);
    m_16->detach(&m_60);
}
