/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN33CSPHDataDisplayEngineeringRequestC1ER14CHBInputStream=0x0917466c */

class CHBInputStream;

class CSPHDataDisplayEngineeringRequest {
public:
    CSPHDataDisplayEngineeringRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDataDisplayEngineeringRequest &value) __asm__("FUN_0917464c");

CSPHDataDisplayEngineeringRequest::CSPHDataDisplayEngineeringRequest(CHBInputStream &stream)
{
    stream >> *this;
}
