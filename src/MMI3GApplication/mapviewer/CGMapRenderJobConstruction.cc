/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CGMapRenderJob=0x09a0faf0 _ZN6CHBJobD2Ev=0x08c78064 _ZN14CGMapRenderJobD0Ev=0x09336ef0 _ZdlPv=0x0807e414 _ZTV25CMapOverlayDrawConstEvent=0x09a0fb14 _ZN17CHBDrawConstEventD2Ev=0x0933d078 _ZN25CMapOverlayDrawConstEventD1Ev=0x0933e1f0 _ZN25CMapOverlayDrawConstEventD0Ev=0x0933e210 */

#pragma interface

class CHBJob {
public:
    virtual ~CHBJob();

    int m_4[11];
};

class CGMapRenderJob : public CHBJob {
public:
    virtual ~CGMapRenderJob();

    int m_48;
    int m_52;
    int m_56;
};

class CHBDrawConstEvent {
public:
    virtual ~CHBDrawConstEvent();
};

class CMapOverlayDrawConstEvent : public CHBDrawConstEvent {
public:
    virtual ~CMapOverlayDrawConstEvent();
};

CGMapRenderJob::~CGMapRenderJob()
{
    m_52 = 0;
    m_48 = 0;
    m_56 = 0;
}

CMapOverlayDrawConstEvent::~CMapOverlayDrawConstEvent()
{
}
