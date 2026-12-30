/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CNavSignPost {
public:
    bool readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e33f00");
    void vf08(const CHBMemoryStream &payload) __asm__("FUN_08e33fd8");
};

void CNavSignPost::vf08(const CHBMemoryStream &payload)
{
    readFromStream(payload);
}
