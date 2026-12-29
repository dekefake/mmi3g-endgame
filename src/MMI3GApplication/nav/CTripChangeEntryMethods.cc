/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostPayload;

class CTripChangeEntry {
public:
    bool readFromStream(const CMostPayload &payload) __asm__("FUN_08e3d1c0");
    void vf08(const CMostPayload &payload) __asm__("FUN_08e3d220");
};

void CTripChangeEntry::vf08(const CMostPayload &payload)
{
    readFromStream(payload);
}
