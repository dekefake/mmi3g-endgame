/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CSPHIconrendererRequestC1ER14CHBInputStream=0x0905fb10 */

class CHBInputStream;

class CSPHIconrendererRequest {
public:
    CSPHIconrendererRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHIconrendererRequest &value) __asm__("FUN_0905fac0");

CSPHIconrendererRequest::CSPHIconrendererRequest(CHBInputStream &stream)
{
    stream >> *this;
}
