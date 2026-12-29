/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBIpcBase;

class CHBIpcBase {
public:
    int readShort(const unsigned char *data) __asm__("FUN_08f9ea78");
};

int CHBIpcBase::readShort(const unsigned char *data)
{
    const unsigned char *high = data + 1;
    return *data | (*high << 8);
}
