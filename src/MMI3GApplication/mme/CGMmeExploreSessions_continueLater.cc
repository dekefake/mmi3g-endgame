/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 */
#pragma interface

void *operator new(unsigned size) throw();

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();
};

class CHBTimer {
public:
    CHBTimer(CHBTimerListener *listener);
    void start(int interval, int count) __asm__("FUN_08094afc");

private:
    int m_0[4];
};

class CExploreHandler {
public:
    virtual ~CExploreHandler();

private:
    int m_4[2];
};

struct CExploreRetry {
    int m_0[6];
    CHBTimer *m_timer;
};

struct CExploreSession {
    int m_0[16];
    CExploreRetry m_retry;
};

class CGMmeExploreSessions : public CExploreHandler, public CHBTimerListener {
public:
    void continueLater(CExploreSession &session) __asm__("FUN_083f070c");
};

void CGMmeExploreSessions::continueLater(CExploreSession &session)
{
    CGMmeExploreSessions *self = this;
    CExploreRetry &retry = session.m_retry;
    if (!retry.m_timer) {
        CHBTimerListener *listener = self;
        retry.m_timer = new CHBTimer(listener);
    }
    retry.m_timer->start(1, 1);
}
