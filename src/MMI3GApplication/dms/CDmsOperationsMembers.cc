/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBBinaryBuffer;
class CHBBlob;

class CHBBlob {
public:
    const char *data(int value, unsigned *value2) __asm__("FUN_0832c590");
    CHBBinaryBuffer *doData() __asm__("FUN_083221ee");
};

class CHBBinaryBuffer {
public:
    const char *data(unsigned offset, unsigned *left) const __asm__("FUN_0832bfdc");
};

CHBBinaryBuffer *binaryBuffer(const CHBBlob &) __asm__("FUN_08328d28");

const char *CHBBlob::data(int value, unsigned *value2)
{
    if (!binaryBuffer(*this))
        return 0;
    return doData()->data(value, value2);
}
