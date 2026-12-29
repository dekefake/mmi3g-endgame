/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CSGMicrophoneRequestC1ER14CHBInputStream=0x08fb6d40 */

class CHBInputStream;

class CSGMicrophoneRequest {
public:
    CSGMicrophoneRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGMicrophoneRequest &value) __asm__("FUN_08fb6d00");

CSGMicrophoneRequest::CSGMicrophoneRequest(CHBInputStream &stream)
{
    stream >> *this;
}
