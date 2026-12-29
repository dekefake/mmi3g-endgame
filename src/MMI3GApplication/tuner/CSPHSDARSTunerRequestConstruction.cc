/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CSPHSDARSTunerRequestC1ER14CHBInputStream=0x0871d514 */

class CHBInputStream;

class CSPHSDARSTunerRequest {
public:
    CSPHSDARSTunerRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSDARSTunerRequest &value) __asm__("FUN_0871d4d4");

CSPHSDARSTunerRequest::CSPHSDARSTunerRequest(CHBInputStream &stream)
{
    stream >> *this;
}
