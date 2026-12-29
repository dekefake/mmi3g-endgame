/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CGTmcUpdateJob=0x09a0f558 _ZN6CHBJobC2Ev=0x08c78038 _ZN14CGTmcUpdateJobC1EP13CGTmcRenderer=0x09332934 _ZN14CGDrawPolylineD1Ev=0x09256aac _ZN9CGTmcLineD1Ev=0x09333058 _ZN14CGDrawPolylineC1Ev=0x09271760 _ZN9CGTmcLineC1Ev=0x09333100 */

#pragma interface

class CGTmcRenderer;

class CGDrawPolyline {
public:
    CGDrawPolyline();
    ~CGDrawPolyline();

    int m_0;
};

class CGTmcLine {
public:
    CGTmcLine();
    ~CGTmcLine();

    int m_0;
    CGDrawPolyline m_4;
};

class CHBJob {
public:
    CHBJob();
    virtual ~CHBJob();

    int m_4[8];
};

class CGTmcUpdateJob : public CHBJob {
public:
    CGTmcUpdateJob(CGTmcRenderer *tmcRenderer);
    virtual ~CGTmcUpdateJob();

    CGTmcRenderer *m_36;
    int m_40;
    int m_44;
};

CGTmcUpdateJob::CGTmcUpdateJob(CGTmcRenderer *tmcRenderer)
{
    m_36 = tmcRenderer;
    m_40 = 0;
    m_44 = 0;
}

CGTmcLine::~CGTmcLine()
{
}

CGTmcLine::CGTmcLine()
    : m_0(0)
{
}
