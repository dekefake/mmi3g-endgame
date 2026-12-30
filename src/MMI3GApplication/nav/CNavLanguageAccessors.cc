/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CNavLanguage {
public:
    bool readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e3c37c");
    void vf08(const CHBMemoryStream &payload) __asm__("FUN_08e3c438");
};

void CNavLanguage::vf08(const CHBMemoryStream &payload)
{
    readFromStream(payload);
}
