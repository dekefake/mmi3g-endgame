/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CPlaybackDmsD1Ev=0x084073b4 _ZN16CDmsViewListenerD2Ev=0x08f95740 _ZN19CHydraContainerListD1Ev=0x080afab8 _ZTV12CPlaybackDms=0x09506670 _ZdlPv=0x0807e414 */
#pragma interface

class CDmsViewListener;
class CHydraContainerList;
class CPlaybackDms;
class CPlaybackDmsItem;

class CDmsViewListener {
public:
    virtual ~CDmsViewListener();
};

class CHydraContainerList {
public:
    ~CHydraContainerList();
};

class CPlaybackDms : public CDmsViewListener {
public:
    virtual ~CPlaybackDms();

    int m_4;
    int m_8[3];
    CHydraContainerList m_20;
    int m_24[4];
    CHydraContainerList m_40;
    int m_44[4];
    CPlaybackDmsItem *m_60;
};

class CPlaybackDmsItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

CPlaybackDms::~CPlaybackDms()
{
    if (m_4 && m_60) {
        m_60->vf10();
        m_60 = 0;
    }
}
