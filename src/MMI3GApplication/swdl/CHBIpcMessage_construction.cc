/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBIpcMessageC1ERKS_=0x08fa6788 memcpy=0x08049910 */

class CHBIpcMessage {
public:
    CHBIpcMessage(const CHBIpcMessage &other);
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CHBIpcMessage::CHBIpcMessage(const CHBIpcMessage &other)
{
    memcpy(this, &other, 255);
}
