/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN30CSPHCarDriverAssistanceRequestC1ER14CHBInputStream=0x09153ea0 */

class CHBInputStream;

class CSPHCarDriverAssistanceRequest {
public:
    CSPHCarDriverAssistanceRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarDriverAssistanceRequest &value) __asm__("FUN_09153dd4");

CSPHCarDriverAssistanceRequest::CSPHCarDriverAssistanceRequest(CHBInputStream &stream)
{
    stream >> *this;
}
