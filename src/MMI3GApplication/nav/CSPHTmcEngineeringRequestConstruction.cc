/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CSPHTmcEngineeringRequestC1ER14CHBInputStream=0x0906e26c */

class CHBInputStream;

class CSPHTmcEngineeringRequest {
public:
    CSPHTmcEngineeringRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTmcEngineeringRequest &value) __asm__("FUN_0906e234");

CSPHTmcEngineeringRequest::CSPHTmcEngineeringRequest(CHBInputStream &stream)
{
    stream >> *this;
}
