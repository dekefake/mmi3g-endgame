/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17STunerSessionListC1Ev=0x08349064 */

class STunerSessionList {
public:
    STunerSessionList();
    void init(int value7) __asm__("FUN_0808b1d4");
};

STunerSessionList::STunerSessionList()
{
    init(0);
}
