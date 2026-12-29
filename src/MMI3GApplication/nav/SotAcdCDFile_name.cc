/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SotAcdCDFile {
public:
    SotAcdCDFile *name() __asm__("FUN_08f3ca9c");
};

SotAcdCDFile *SotAcdCDFile::name()
{
    return this;
}
