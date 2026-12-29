/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostPayload;

class CNavSpeaker {
public:
    bool readFromStream(const CMostPayload &payload) __asm__("FUN_08e333b4");
    void vf08(const CMostPayload &payload) __asm__("FUN_08e33434");
};

void CNavSpeaker::vf08(const CMostPayload &payload)
{
    readFromStream(payload);
}
