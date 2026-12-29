/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CSPHKeyPanelRequestC1ER14CHBInputStream=0x08708e90 */

class CHBInputStream;

class CSPHKeyPanelRequest {
public:
    CSPHKeyPanelRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHKeyPanelRequest &value) __asm__("FUN_08708e50");

CSPHKeyPanelRequest::CSPHKeyPanelRequest(CHBInputStream &stream)
{
    stream >> *this;
}
