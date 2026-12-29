/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN34CSPHDisplayMgmtInternalCtrlRequestC1ER14CHBInputStream=0x088d3460 */

class CHBInputStream;

class CSPHDisplayMgmtInternalCtrlRequest {
public:
    CSPHDisplayMgmtInternalCtrlRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDisplayMgmtInternalCtrlRequest &value) __asm__("FUN_088d342c");

CSPHDisplayMgmtInternalCtrlRequest::CSPHDisplayMgmtInternalCtrlRequest(CHBInputStream &stream)
{
    stream >> *this;
}
