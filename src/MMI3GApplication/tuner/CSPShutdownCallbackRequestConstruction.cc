/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CSPShutdownCallbackRequestC1ER14CHBInputStream=0x091ca448 */

class CHBInputStream;

class CSPShutdownCallbackRequest {
public:
    CSPShutdownCallbackRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPShutdownCallbackRequest &value) __asm__("FUN_091ca428");

CSPShutdownCallbackRequest::CSPShutdownCallbackRequest(CHBInputStream &stream)
{
    stream >> *this;
}
