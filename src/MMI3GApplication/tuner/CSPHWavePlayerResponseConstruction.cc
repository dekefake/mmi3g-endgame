/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CSPHWavePlayerResponseC1ER14CHBInputStream=0x091c7234 */

class CHBInputStream;

class CSPHWavePlayerResponse {
public:
    CSPHWavePlayerResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHWavePlayerResponse &value) __asm__("FUN_091c71e4");

CSPHWavePlayerResponse::CSPHWavePlayerResponse(CHBInputStream &stream)
{
    stream >> *this;
}
