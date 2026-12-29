/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CHBMOSTControlRequestC1ER14CHBInputStream=0x080892c8 */

class CHBInputStream;

class CHBMOSTControlRequest {
public:
    CHBMOSTControlRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CHBMOSTControlRequest &value) __asm__("FUN_08089290");

CHBMOSTControlRequest::CHBMOSTControlRequest(CHBInputStream &stream)
{
    stream >> *this;
}
