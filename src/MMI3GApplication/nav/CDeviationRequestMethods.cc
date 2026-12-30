/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CDeviationRequest {
public:
    bool readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e3e21c");
    void vf08(const CHBMemoryStream &payload) __asm__("FUN_08e3e360");
};

class CNavDeviationPlace {
public:
    bool readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e3dc4c");
    void vf08(const CHBMemoryStream &payload) __asm__("FUN_08e3dd34");
};

void CNavDeviationPlace::vf08(const CHBMemoryStream &payload)
{
    readFromStream(payload);
}

void CDeviationRequest::vf08(const CHBMemoryStream &payload)
{
    readFromStream(payload);
}
