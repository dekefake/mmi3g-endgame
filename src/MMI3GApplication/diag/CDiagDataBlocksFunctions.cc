/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CDiagDataBlocksD1Ev=0x08fda0dc */
class CDiagDataBlocks {
public:
    ~CDiagDataBlocks();
    void freeBuffers() __asm__("FUN_08fda07c");

    int m_pad[6];
    int m_value;
    int m_pad2[4];
    void *m_value2;
};

void convert(void *) __asm__("FUN_0807e79c");
void handle2(CDiagDataBlocks *) __asm__("FUN_08fd9ad8");
void handle(const int *) __asm__("FUN_08fd9b00");

CDiagDataBlocks::~CDiagDataBlocks()
{
    void *value = m_value2;
    if (value)
        convert(value);
    freeBuffers();
    handle(&m_value);
    handle2(this);
}
