/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CTripChangeEntry {
public:
    bool readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e3d1c0");
    void vf08(const CHBMemoryStream &payload) __asm__("FUN_08e3d220");
};

void CTripChangeEntry::vf08(const CHBMemoryStream &payload)
{
    readFromStream(payload);
}
