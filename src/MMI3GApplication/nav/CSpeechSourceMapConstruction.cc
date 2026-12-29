/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CSpeechSourceMapC1Ev=0x081c419c */

class CSpeechSourceMap {
public:
    CSpeechSourceMap();
    void init(int value7) __asm__("FUN_081c416c");
};

CSpeechSourceMap::CSpeechSourceMap()
{
    init(0);
}
