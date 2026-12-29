/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN31CSGAudioManagementClientRequestC1ER14CHBInputStream=0x0838e578 */

class CHBInputStream;

class CSGAudioManagementClientRequest {
public:
    CSGAudioManagementClientRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGAudioManagementClientRequest &value) __asm__("FUN_0838e540");

CSGAudioManagementClientRequest::CSGAudioManagementClientRequest(CHBInputStream &stream)
{
    stream >> *this;
}
