/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CSPHDiagHMIMethodsRequestC1ER14CHBInputStream=0x09178cf4 */

class CHBInputStream;

class CSPHDiagHMIMethodsRequest {
public:
    CSPHDiagHMIMethodsRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDiagHMIMethodsRequest &value) __asm__("FUN_09178c50");

CSPHDiagHMIMethodsRequest::CSPHDiagHMIMethodsRequest(CHBInputStream &stream)
{
    stream >> *this;
}
