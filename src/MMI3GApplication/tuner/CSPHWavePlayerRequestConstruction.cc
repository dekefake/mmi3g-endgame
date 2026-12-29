/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CSPHWavePlayerRequestC1ER14CHBInputStream=0x091c7600 */

class CHBInputStream;

class CSPHWavePlayerRequest {
public:
    CSPHWavePlayerRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHWavePlayerRequest &value) __asm__("FUN_091c75cc");

CSPHWavePlayerRequest::CSPHWavePlayerRequest(CHBInputStream &stream)
{
    stream >> *this;
}
