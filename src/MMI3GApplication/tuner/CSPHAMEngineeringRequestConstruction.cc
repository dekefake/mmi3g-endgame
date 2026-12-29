/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CSPHAMEngineeringRequestC1ER14CHBInputStream=0x0912a23c */

class CHBInputStream;

class CSPHAMEngineeringRequest {
public:
    CSPHAMEngineeringRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHAMEngineeringRequest &value) __asm__("FUN_0912a208");

CSPHAMEngineeringRequest::CSPHAMEngineeringRequest(CHBInputStream &stream)
{
    stream >> *this;
}
