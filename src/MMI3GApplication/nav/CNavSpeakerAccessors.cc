/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CNavSpeaker {
public:
    bool readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e333b4");
    void vf08(const CHBMemoryStream &payload) __asm__("FUN_08e33434");
};

void CNavSpeaker::vf08(const CHBMemoryStream &payload)
{
    readFromStream(payload);
}
