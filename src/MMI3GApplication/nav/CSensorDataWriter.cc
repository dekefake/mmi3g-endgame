/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIffDataBlock {
public:
    int add(unsigned short kind, unsigned short length, const void *data) __asm__("FUN_0938178c");
};

class CSensorDataWriter : public CIffDataBlock {
public:
    int forward(unsigned short kind, unsigned short length, const void *data) __asm__("FUN_09375bec");
};

int CSensorDataWriter::forward(unsigned short kind, unsigned short length, const void *data)
{
    return add(kind, length, data);
}
