/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN29CSPProfMgrEngineeringResponseC1ER14CHBInputStream=0x091d3460 */

class CHBInputStream;

class CSPProfMgrEngineeringResponse {
public:
    CSPProfMgrEngineeringResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPProfMgrEngineeringResponse &value) __asm__("FUN_091d3440");

CSPProfMgrEngineeringResponse::CSPProfMgrEngineeringResponse(CHBInputStream &stream)
{
    stream >> *this;
}
