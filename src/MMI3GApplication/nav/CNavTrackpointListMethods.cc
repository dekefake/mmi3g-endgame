/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CNavTrackpointList {
public:
    bool readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e30968");
    void vf08(const CHBMemoryStream &payload) __asm__("FUN_08e30a3c");
};

void CNavTrackpointList::vf08(const CHBMemoryStream &payload)
{
    readFromStream(payload);
}
