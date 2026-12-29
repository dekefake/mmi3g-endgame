/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CHBMOSTControlResponseC1ER14CHBInputStream=0x08088f48 */

class CHBInputStream;

class CHBMOSTControlResponse {
public:
    CHBMOSTControlResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CHBMOSTControlResponse &value) __asm__("FUN_08088f08");

CHBMOSTControlResponse::CHBMOSTControlResponse(CHBInputStream &stream)
{
    stream >> *this;
}
