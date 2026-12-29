/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CSPHAudioManagementRequestC1ER14CHBInputStream=0x09132b9c */

class CHBInputStream;

class CSPHAudioManagementRequest {
public:
    CSPHAudioManagementRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHAudioManagementRequest &value) __asm__("FUN_09132b68");

CSPHAudioManagementRequest::CSPHAudioManagementRequest(CHBInputStream &stream)
{
    stream >> *this;
}
