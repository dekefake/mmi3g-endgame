/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CKeyPanelBufferC1Ev=0x085fd044 _ZN15CKeyPanelBufferD1Ev=0x085fd074 */

class CKeyPanelBuffer {
public:
    CKeyPanelBuffer();
    ~CKeyPanelBuffer();
};

void *hbMemset(CKeyPanelBuffer *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CKeyPanelBuffer::CKeyPanelBuffer()
{
    hbMemset(this, 0, 26);
}

CKeyPanelBuffer::~CKeyPanelBuffer()
{
}
