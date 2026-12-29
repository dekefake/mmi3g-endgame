/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGGlobeBufferC1Ej=0x093c2cf4 _ZN15CGGRDisplayListC1Ev=0x092ee908 _ZTV17CGGRBufferBackend=0x09a09fac _ZN20CGRBufferBackendBaseC2Ev=0x092efcd8 _ZN17CGGRBufferBackendC1EP17CGGRSurfaceStyles=0x092ee93c _ZTV16CGGRPlainBackend=0x09a0a118 _ZN15CGGRFramebufferC2Eii=0x09332770 _ZN16CGGRPlainBackendC1Ev=0x092efd00 _ZTV14CGGRCaptureJob=0x09a0a1d0 _ZN6CHBJobC2Ev=0x08c78038 _ZN14CGGRCaptureJobC1EP10CGGROpenGL=0x092eff68 */

#pragma interface

class CGGROpenGL;
class CGGRSurfaceStyles;

class CGRBufferBackendBase {
public:
    CGRBufferBackendBase();
    virtual ~CGRBufferBackendBase();

    int m_4[4];
};

class CGGlobeBuffer {
public:
    CGGlobeBuffer(unsigned int value);

    int m_0;
};

class CGGRBufferBackend : public CGRBufferBackendBase {
public:
    CGGRBufferBackend(CGGRSurfaceStyles *grSurfaceStyles);
    virtual ~CGGRBufferBackend();

    CGGlobeBuffer m_20;
    int m_24;
    CGGlobeBuffer m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_64;
    int m_68;
    int m_72;
    int m_76;
    CGGRSurfaceStyles *m_80;
    int m_84;
    int m_88;
};

class CHBJob {
public:
    CHBJob();
    virtual ~CHBJob();

    int m_4[8];
};

class CGGRCaptureJob : public CHBJob {
public:
    CGGRCaptureJob(CGGROpenGL *grOpenGL);
    virtual ~CGGRCaptureJob();

    CGGROpenGL *m_36;
};

class CGGRDisplayList {
public:
    CGGRDisplayList();

    CGGlobeBuffer m_0;
    int m_4;
    CGGlobeBuffer m_8;
    int m_12;
};

class CGGRFramebuffer {
public:
    CGGRFramebuffer(int value1, int value2);
    virtual ~CGGRFramebuffer();
};

class CGGRPlainBackend : public CGGRFramebuffer {
public:
    CGGRPlainBackend();
    virtual ~CGGRPlainBackend();
};

CGGRDisplayList::CGGRDisplayList()
    : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

CGGRBufferBackend::CGGRBufferBackend(CGGRSurfaceStyles *grSurfaceStyles)
    : m_20(1024), m_24(0), m_28(1024), m_32(0), m_36(0), m_40(0), m_44(0), m_48(0), m_52(0), m_56(0), m_60(0), m_64(0), m_68(0), m_72(0), m_76(0), m_80(grSurfaceStyles), m_84(0), m_88(0)
{
}

CGGRPlainBackend::CGGRPlainBackend()
    : CGGRFramebuffer(0, 1)
{
}

CGGRCaptureJob::CGGRCaptureJob(CGGROpenGL *grOpenGL)
{
    m_36 = grOpenGL;
}
