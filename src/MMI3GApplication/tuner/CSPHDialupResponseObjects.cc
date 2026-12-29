/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CSPHDialupResponseC1ER14CHBInputStream=0x09179684 */

class CHBInputStream;

class CSPHDialupResponse {
public:
    CSPHDialupResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDialupResponse &value) __asm__("FUN_09179664");

CSPHDialupResponse::CSPHDialupResponse(CHBInputStream &stream)
{
    stream >> *this;
}
