/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CSPHOnOffRequestC1ER14CHBInputStream=0x0876983c */

class CHBInputStream;

class CSPHOnOffRequest {
public:
    CSPHOnOffRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHOnOffRequest &value) __asm__("FUN_087697d8");

CSPHOnOffRequest::CSPHOnOffRequest(CHBInputStream &stream)
{
    stream >> *this;
}
