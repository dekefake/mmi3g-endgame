/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CNavLinkNumber {
public:
    bool readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e34688");
    void vf08(const CHBMemoryStream &payload) __asm__("FUN_08e346ec");
};

class CNavRISegmentInfoList {
public:
    int readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e35cf0");
    void vf10(const CHBMemoryStream &payload) __asm__("FUN_08e35e70");
};

void CNavLinkNumber::vf08(const CHBMemoryStream &payload)
{
    readFromStream(payload);
}

void CNavRISegmentInfoList::vf10(const CHBMemoryStream &payload)
{
    readFromStream(payload);
}
