/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBAlphaStreamD2Ev=0x092447cc _ZN20CHBMaskedAlphaStreamD0Ev=0x0924401c _ZTV20CHBMaskedAlphaStream=0x099f0558 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CHBAlphaStream {
public:
    virtual ~CHBAlphaStream();
};

class CHBMaskedAlphaStream : public CHBAlphaStream {
public:
    virtual ~CHBMaskedAlphaStream();

private:
    CObject *m_4;
};

CHBMaskedAlphaStream::~CHBMaskedAlphaStream()
{
    delete m_4;
}
