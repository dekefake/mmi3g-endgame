/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CSPHCarLightRequestC1ER14CHBInputStream=0x0915c520 */

class CHBInputStream;

class CSPHCarLightRequest {
public:
    CSPHCarLightRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarLightRequest &value) __asm__("FUN_0915c4c4");

CSPHCarLightRequest::CSPHCarLightRequest(CHBInputStream &stream)
{
    stream >> *this;
}
