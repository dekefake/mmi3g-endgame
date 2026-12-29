/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CSPHTelephonyStatesResponseC1ER14CHBInputStream=0x091b7ab4 */

class CHBInputStream;

class CSPHTelephonyStatesResponse {
public:
    CSPHTelephonyStatesResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTelephonyStatesResponse &value) __asm__("FUN_091b7a80");

CSPHTelephonyStatesResponse::CSPHTelephonyStatesResponse(CHBInputStream &stream)
{
    stream >> *this;
}
