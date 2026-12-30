/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CNavRGManeuverElement {
public:
    bool readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e38614");
    void vf08(const CHBMemoryStream &payload) __asm__("FUN_08e386b0");
};

void CNavRGManeuverElement::vf08(const CHBMemoryStream &payload)
{
    readFromStream(payload);
}
