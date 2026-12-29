/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostPayload;

class CNavLinkNumber {
public:
    bool readFromStream(const CMostPayload &payload) __asm__("FUN_08e34688");
    void vf08(const CMostPayload &payload) __asm__("FUN_08e346ec");
};

class CNavRISegmentInfoList {
public:
    int readFromStream(const CMostPayload &payload) __asm__("FUN_08e35cf0");
    void vf10(const CMostPayload &payload) __asm__("FUN_08e35e70");
};

void CNavLinkNumber::vf08(const CMostPayload &payload)
{
    readFromStream(payload);
}

void CNavRISegmentInfoList::vf10(const CMostPayload &payload)
{
    readFromStream(payload);
}
