/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CSPHCarServiceRequestC1ER14CHBInputStream=0x0916370c */

class CHBInputStream;

class CSPHCarServiceRequest {
public:
    CSPHCarServiceRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarServiceRequest &value) __asm__("FUN_091636ec");

CSPHCarServiceRequest::CSPHCarServiceRequest(CHBInputStream &stream)
{
    stream >> *this;
}
