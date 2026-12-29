/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CSPProfMgrEngineeringRequestC1ER14CHBInputStream=0x091d37a0 */

class CHBInputStream;

class CSPProfMgrEngineeringRequest {
public:
    CSPProfMgrEngineeringRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPProfMgrEngineeringRequest &value) __asm__("FUN_091d3780");

CSPProfMgrEngineeringRequest::CSPProfMgrEngineeringRequest(CHBInputStream &stream)
{
    stream >> *this;
}
