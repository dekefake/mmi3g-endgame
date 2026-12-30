/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CMessageBoxBufferC1Ev=0x08f358d4 _ZN19CNavTelegramDecoderC2Ev=0x09387d70 */

class CNavTelegramDecoder {
public:
    CNavTelegramDecoder();
};

class CMessageBoxBuffer : public CNavTelegramDecoder {
public:
    CMessageBoxBuffer();
};

CMessageBoxBuffer::CMessageBoxBuffer()
{
}
