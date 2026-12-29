/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CHBMaskedAlphaStream=0x099f0558 _ZN22CMaskedAlphaStreamBaseC2Ev=0x092447a8 _ZN20CHBMaskedAlphaStreamC2EP14CHBAlphaStream=0x09243f88 _ZTV14CHBColorStream=0x099f0588 _ZN16CColorStreamBaseC2Ev=0x0924545c _ZN14CHBColorStreamC2Ev=0x09244718 _ZTV11CGPixelLock=0x099f05b8 _ZN11CGPixelLockC2Ev=0x09244838 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN19CWindowRequestEventD1Ev=0x0924535c */

#pragma interface

class CHBAlphaStream;

class CColorStreamBase {
public:
    CColorStreamBase();
    virtual ~CColorStreamBase();
};

class CGPixelLock {
public:
    CGPixelLock();
    virtual ~CGPixelLock();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CHBColorStream : public CColorStreamBase {
public:
    CHBColorStream();
    virtual ~CHBColorStream();
};

class CMaskedAlphaStreamBase {
public:
    CMaskedAlphaStreamBase();
    virtual ~CMaskedAlphaStreamBase();
};

class CHBMaskedAlphaStream : public CMaskedAlphaStreamBase {
public:
    CHBMaskedAlphaStream(CHBAlphaStream *stream);
    virtual ~CHBMaskedAlphaStream();

    CHBAlphaStream *m_4;
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CWindowRequestEvent {
public:
    ~CWindowRequestEvent();

    int m_0[7];
    CMostPayload m_28;
};

CHBMaskedAlphaStream::CHBMaskedAlphaStream(CHBAlphaStream *stream)
{
    m_4 = stream;
}

CHBColorStream::CHBColorStream()
{
}

CGPixelLock::CGPixelLock()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

CWindowRequestEvent::~CWindowRequestEvent()
{
}
