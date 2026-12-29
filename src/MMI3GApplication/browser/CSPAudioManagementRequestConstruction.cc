/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CSPAudioManagementRequestC1ER14CHBInputStream=0x08397814 */

class CHBInputStream;

class CSPAudioManagementRequest {
public:
    CSPAudioManagementRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPAudioManagementRequest &value) __asm__("FUN_0839776c");

CSPAudioManagementRequest::CSPAudioManagementRequest(CHBInputStream &stream)
{
    stream >> *this;
}
