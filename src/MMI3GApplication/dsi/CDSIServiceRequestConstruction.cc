/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CDSIServiceRequestC1ER14CHBInputStream=0x08703b3c */

class CHBInputStream;

class CDSIServiceRequest {
public:
    CDSIServiceRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CDSIServiceRequest &value) __asm__("FUN_08703b1c");

CDSIServiceRequest::CDSIServiceRequest(CHBInputStream &stream)
{
    stream >> *this;
}
