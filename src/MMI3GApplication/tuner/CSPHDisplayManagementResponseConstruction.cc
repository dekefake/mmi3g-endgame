/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN29CSPHDisplayManagementResponseC1ER14CHBInputStream=0x0917c2f8 */

class CHBInputStream;

class CSPHDisplayManagementResponse {
public:
    CSPHDisplayManagementResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDisplayManagementResponse &value) __asm__("FUN_0917c27c");

CSPHDisplayManagementResponse::CSPHDisplayManagementResponse(CHBInputStream &stream)
{
    stream >> *this;
}
