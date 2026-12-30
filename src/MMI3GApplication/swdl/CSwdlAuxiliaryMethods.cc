/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CSwdlStringViewC1EPKv=0x08609b84 */

struct CSwdlStringView {
    CSwdlStringView(const void *);
    ~CSwdlStringView();
    int m_ptr;
};

struct CSwdlStatusBlock {
    int m_words[4];
};

int *getSwdlStatusSource() __asm__("FUN_08681224");
CSwdlStatusBlock readSwdlStatusBlock(int *src) __asm__("FUN_0867b730");

CSwdlStatusBlock fetchSwdlStatusBlock() __asm__("FUN_085569f4");
CSwdlStatusBlock fetchSwdlStatusBlock()
{
    return readSwdlStatusBlock(getSwdlStatusSource());
}

CSwdlStringView swdlGetNameViewC8(char *self) __asm__("FUN_0868d2d0");
CSwdlStringView swdlGetNameViewC8(char *self)
{
    return CSwdlStringView(self + 200);
}

void swdlForwardImplA() __asm__("FUN_0861dc14");
void swdlForwardStubA() __asm__("FUN_0861dc2c");
void swdlForwardStubA() { swdlForwardImplA(); }

void swdlForwardImplB() __asm__("FUN_0866d93c");
void swdlForwardStubB() __asm__("FUN_0866d954");
void swdlForwardStubB() { swdlForwardImplB(); }
