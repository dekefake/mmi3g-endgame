/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDataBuffer;

class CNavRISegmentID {
public:
    int readFromStream(CNavDataBuffer &payload) __asm__("FUN_081b04b4");

    int m_0;
};

class CNavSegmentList : public CNavRISegmentID {
public:
    int deserialize(CNavDataBuffer &buffer) __asm__("FUN_081b0544");
};

int CNavSegmentList::deserialize(CNavDataBuffer &buffer)
{
    return readFromStream(buffer);
}
