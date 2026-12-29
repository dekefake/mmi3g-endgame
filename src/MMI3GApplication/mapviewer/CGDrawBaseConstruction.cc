/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CGDrawBaseC1Ev=0x09336a64 _ZN15CGDrawUsageListC1Ev=0x09336ac8 _ZN10CGDrawTileC2Ev=0x092a30a4 _ZN11CGDrawLabelC1Ev=0x09336df8 _ZTV14CGMapRenderJob=0x09a0faf0 _ZN6CHBJobC2Ev=0x08c78038 _ZN14CGMapRenderJobC1EP16CGMapViewSurface=0x09336e90 */

#pragma interface

class CGMapViewSurface;

class CGDrawBase {
public:
    CGDrawBase();

    int m_0[4];
    int m_16;
};

class CGDrawTile {
public:
    CGDrawTile();

    int m_0[17];
};

class CGDrawLabel : public CGDrawTile {
public:
    CGDrawLabel();

    int m_68;
};

class CGDrawUsageList {
public:
    CGDrawUsageList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CHBJob {
public:
    CHBJob();
    virtual ~CHBJob();

    int m_4[8];
};

class CGMapRenderJob : public CHBJob {
public:
    CGMapRenderJob(CGMapViewSurface *mapViewSurface);
    virtual ~CGMapRenderJob();

    CGMapViewSurface *m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
};

void *hbMemset(CGDrawBase *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CGDrawBase::CGDrawBase()
{
    hbMemset(this, 0, 16);
    m_16 = 0;
}

CGDrawUsageList::CGDrawUsageList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CGDrawLabel::CGDrawLabel()
{
    m_68 = 0;
}

CGMapRenderJob::CGMapRenderJob(CGMapViewSurface *mapViewSurface)
{
    m_36 = mapViewSurface;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    m_52 = 0;
    m_56 = 0;
}
