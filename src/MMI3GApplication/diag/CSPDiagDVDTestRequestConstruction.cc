/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CSPDiagDVDTestRequestC1ER14CHBInputStream=0x085f23d0 */

class CHBInputStream;

class CSPDiagDVDTestRequest {
public:
    CSPDiagDVDTestRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPDiagDVDTestRequest &value) __asm__("FUN_085f23b0");

CSPDiagDVDTestRequest::CSPDiagDVDTestRequest(CHBInputStream &stream)
{
    stream >> *this;
}
