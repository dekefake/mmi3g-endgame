/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBAlphaStreamC2Ev=0x09243f88 _ZN20CHBMaskedAlphaStreamC1Ev=0x09242b94 _ZTV20CHBMaskedAlphaStream=0x099f0240 */
#pragma interface

class CHBAlphaStream;
class CHBMaskedAlphaStream;

class CHBAlphaStream {
public:
    CHBAlphaStream();
    virtual ~CHBAlphaStream();
};

class CHBMaskedAlphaStream : public CHBAlphaStream {
public:
    CHBMaskedAlphaStream();
    virtual ~CHBMaskedAlphaStream();
};

CHBMaskedAlphaStream::CHBMaskedAlphaStream()
{
}
