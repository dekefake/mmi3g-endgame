/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN32CSPHSDARSTunerEngineeringRequestC1ER14CHBInputStream=0x091a4544 */

class CHBInputStream;

class CSPHSDARSTunerEngineeringRequest {
public:
    CSPHSDARSTunerEngineeringRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSDARSTunerEngineeringRequest &value) __asm__("FUN_091a44cc");

CSPHSDARSTunerEngineeringRequest::CSPHSDARSTunerEngineeringRequest(CHBInputStream &stream)
{
    stream >> *this;
}
