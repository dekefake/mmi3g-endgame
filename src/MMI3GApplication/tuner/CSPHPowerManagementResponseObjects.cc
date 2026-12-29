/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CSPHPowerManagementResponseC1ER14CHBInputStream=0x0919db58 */

class CHBInputStream;

class CSPHPowerManagementResponse {
public:
    CSPHPowerManagementResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHPowerManagementResponse &value) __asm__("FUN_0919db38");

CSPHPowerManagementResponse::CSPHPowerManagementResponse(CHBInputStream &stream)
{
    stream >> *this;
}
