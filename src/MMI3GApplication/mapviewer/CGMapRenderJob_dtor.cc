/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN14CGMapRenderJobD1Ev=0x09336ec8 _ZN6CHBJobD2Ev=0x08c78064 _ZTV14CGMapRenderJob=0x09a0faf0 _ZdlPv=0x0807e414 */
#pragma interface

class CHBJob {
public:
    virtual ~CHBJob();

    int m_4[11];
};

class CGMapRenderJob : public CHBJob {
public:
    virtual ~CGMapRenderJob();

private:
    int m_48;
    int m_52;
    int m_56;
};

CGMapRenderJob::~CGMapRenderJob()
{
    m_52 = 0;
    m_48 = 0;
    m_56 = 0;
}
