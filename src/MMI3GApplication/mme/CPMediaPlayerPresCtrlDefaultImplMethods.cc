/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPlayerModel;

class CPlayerListener {
public:
    int m_0;
};

class CPMediaPlayerPresCtrlDefaultImpl {
public:
    void initialize() __asm__("FUN_08797814");

private:
    int m_0[5];
    SPlayerModel *m_20;
    int m_24[2];
    CPlayerListener m_32;
};

class SPlayerModel {
public:
    void attach(unsigned id, CPlayerListener *listener) __asm__("FUN_08461fe4");
};

void CPMediaPlayerPresCtrlDefaultImpl::initialize()
{
    m_20->attach(-1073741821, &m_32);
    m_20->attach(-1073741824, &m_32);
    m_20->attach(-1073741814, &m_32);
    m_20->attach(-1073741811, &m_32);
    m_20->attach(-2147483647, &m_32);
    m_20->attach(-2147483648, &m_32);
    m_20->attach(-1073741822, &m_32);
}
