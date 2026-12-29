/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CGMmePlaybackMainFSMD0Ev=0x08407358 _ZTV20CGMmePlaybackMainFSM=0x09506670 _ZN13CPlaybackListD1Ev=0x080afab8 _ZN12CPlaybackFsmD2Ev=0x08f95740 _ZdlPv=0x0807e414 */
#pragma interface

class CPlaybackQuery {
public:
    virtual void v0(), v1(), v2(), v3();
    virtual void release();
};

class CPlaybackList {
public:
    ~CPlaybackList();

private:
    int m_0[5];
};

class CPlaybackFsm {
public:
    virtual ~CPlaybackFsm();

protected:
    int m_state;

private:
    int m_8[3];
};

class CGMmePlaybackMainFSM : public CPlaybackFsm {
public:
    virtual ~CGMmePlaybackMainFSM();

private:
    CPlaybackList m_requests;
    CPlaybackList m_entries;
    CPlaybackQuery *m_query;
};

CGMmePlaybackMainFSM::~CGMmePlaybackMainFSM()
{
    if (m_state) {
        if (m_query) {
            m_query->release();
            m_query = 0;
        }
    }
}
