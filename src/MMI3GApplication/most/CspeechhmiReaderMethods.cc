/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CspeechhmiReader {
public:
    const char *getName() const __asm__("FUN_09229310");
};

extern const char textSpeechHMIDevice[] __asm__("s_099e7358");

const char *CspeechhmiReader::getName() const
{
    return textSpeechHMIDevice;
}
