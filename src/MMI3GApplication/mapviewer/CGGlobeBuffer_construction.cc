/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGGlobeBufferC1Ei=0x093c2cf4 */
class SData;

class CGGlobeBuffer {
public:
    CGGlobeBuffer(int value);

    SData *m_0;
};

class SData {
public:
    int m_0;
};

int update(int) __asm__("FUN_093c2cdc");
SData *update2(int) __asm__("FUN_0807e738");

CGGlobeBuffer::CGGlobeBuffer(int value)
    : m_0(0)
{
    int result = update(value);
    SData *data = update2(result + 4);
    m_0 = data;
    data->m_0 = result;
}
