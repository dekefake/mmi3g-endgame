/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPlayerModel;

class CPlayerListener {
public:
    int m_0;
};

class CPMediaPlayerPresCtrlDefaultImpl {
public:
    void detach(CPlayerListener *listener) __asm__("FUN_08797890");
    void vf44() __asm__("FUN_08797fa4");

private:
    int m_0[5];
    SPlayerModel *m_20;
    int m_24[2];
    CPlayerListener m_32;
};

class SPlayerModel {
public:
    void detach(CPlayerListener *listener) __asm__("FUN_0846200c");
};

void CPMediaPlayerPresCtrlDefaultImpl::detach(CPlayerListener *listener)
{
    m_20->detach(&m_32);
}

void CPMediaPlayerPresCtrlDefaultImpl::vf44()
{
}
