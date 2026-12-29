/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CSPHAMFMTunerRequestC1ER14CHBInputStream=0x0912d71c */

class CHBInputStream;

class CSPHAMFMTunerRequest {
public:
    CSPHAMFMTunerRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHAMFMTunerRequest &value) __asm__("FUN_0912d65c");

CSPHAMFMTunerRequest::CSPHAMFMTunerRequest(CHBInputStream &stream)
{
    stream >> *this;
}
