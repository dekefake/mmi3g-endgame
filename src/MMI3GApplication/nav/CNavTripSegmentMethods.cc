/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CNavTripSegment {
public:
    bool readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e31bec");
    void vf08(const CHBMemoryStream &payload) __asm__("FUN_08e31d00");
};

class CNavVersion {
public:
    int readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e318dc");
    void vf08(const CHBMemoryStream &payload) __asm__("FUN_08e319ac");
};

void CNavVersion::vf08(const CHBMemoryStream &payload)
{
    readFromStream(payload);
}

void CNavTripSegment::vf08(const CHBMemoryStream &payload)
{
    readFromStream(payload);
}
