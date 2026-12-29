/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CSPHBtPresCtrlRequestC1ER14CHBInputStream=0x0913aac4 */

class CHBInputStream;

class CSPHBtPresCtrlRequest {
public:
    CSPHBtPresCtrlRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHBtPresCtrlRequest &value) __asm__("FUN_0913aa5c");

CSPHBtPresCtrlRequest::CSPHBtPresCtrlRequest(CHBInputStream &stream)
{
    stream >> *this;
}
