/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CSNCPowerOnOffRequestC1ER14CHBInputStream=0x08e4e1f8 */

class CHBInputStream;

class CSNCPowerOnOffRequest {
public:
    CSNCPowerOnOffRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSNCPowerOnOffRequest &value) __asm__("FUN_08e4e1d8");

CSNCPowerOnOffRequest::CSNCPowerOnOffRequest(CHBInputStream &stream)
{
    stream >> *this;
}
