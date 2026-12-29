/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SspeechhmiReaderTable;

class CspeechhmiReader {
public:
    const SspeechhmiReaderTable *vf0c() const __asm__("FUN_092292fc");
};

extern const SspeechhmiReaderTable sspeechhmiReaderTableObject __asm__("d_09a5d12c");

const SspeechhmiReaderTable *CspeechhmiReader::vf0c() const
{
    return &sspeechhmiReaderTableObject;
}
