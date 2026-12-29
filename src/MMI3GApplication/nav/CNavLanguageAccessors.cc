/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostPayload;

class CNavLanguage {
public:
    bool readFromStream(const CMostPayload &payload) __asm__("FUN_08e3c37c");
    void vf08(const CMostPayload &payload) __asm__("FUN_08e3c438");
};

void CNavLanguage::vf08(const CMostPayload &payload)
{
    readFromStream(payload);
}
