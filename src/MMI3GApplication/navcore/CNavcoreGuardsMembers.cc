/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTextNormalizer;

class CTextNormalizer {
public:
    CTextNormalizer *handleInitialize() __asm__("FUN_08277ae4");
    void initialize(int encoding, int mode) __asm__("FUN_08277a90");
};

extern signed char s_textNormalizerValue __asm__("d_09c9a618");
extern CTextNormalizer s_textNormalizerValue2 __asm__("d_09c9a620");

CTextNormalizer *CTextNormalizer::handleInitialize()
{
    if (!s_textNormalizerValue) {
        s_textNormalizerValue2.initialize(2, 1);
        s_textNormalizerValue = 1;
    }
    return &s_textNormalizerValue2;
}
