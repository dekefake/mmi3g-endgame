/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CSPHBthsHmiCtrlRequestC1ER14CHBInputStream=0x09141544 */

class CHBInputStream;

class CSPHBthsHmiCtrlRequest {
public:
    CSPHBthsHmiCtrlRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHBthsHmiCtrlRequest &value) __asm__("FUN_09141510");

CSPHBthsHmiCtrlRequest::CSPHBthsHmiCtrlRequest(CHBInputStream &stream)
{
    stream >> *this;
}
