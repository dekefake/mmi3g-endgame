/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CSGOnOffRequestC1ER14CHBInputStream=0x0876cc60 */

class CHBInputStream;

class CSGOnOffRequest {
public:
    CSGOnOffRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGOnOffRequest &value) __asm__("FUN_0876cb94");

CSGOnOffRequest::CSGOnOffRequest(CHBInputStream &stream)
{
    stream >> *this;
}
