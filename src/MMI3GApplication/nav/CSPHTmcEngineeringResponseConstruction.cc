/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CSPHTmcEngineeringResponseC1ER14CHBInputStream=0x0906df00 */

class CHBInputStream;

class CSPHTmcEngineeringResponse {
public:
    CSPHTmcEngineeringResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTmcEngineeringResponse &value) __asm__("FUN_0906ded0");

CSPHTmcEngineeringResponse::CSPHTmcEngineeringResponse(CHBInputStream &stream)
{
    stream >> *this;
}
