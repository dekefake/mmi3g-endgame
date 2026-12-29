/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CSNCPowerOnOffResponseC1ER14CHBInputStream=0x08e4dea0 */

class CHBInputStream;

class CSNCPowerOnOffResponse {
public:
    CSNCPowerOnOffResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSNCPowerOnOffResponse &value) __asm__("FUN_08e4de6c");

CSNCPowerOnOffResponse::CSNCPowerOnOffResponse(CHBInputStream &stream)
{
    stream >> *this;
}
