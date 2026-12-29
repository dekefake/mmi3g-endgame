/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CSPHAudioManagementResponseC1ER14CHBInputStream=0x0913280c */

class CHBInputStream;

class CSPHAudioManagementResponse {
public:
    CSPHAudioManagementResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHAudioManagementResponse &value) __asm__("FUN_091327bc");

CSPHAudioManagementResponse::CSPHAudioManagementResponse(CHBInputStream &stream)
{
    stream >> *this;
}
