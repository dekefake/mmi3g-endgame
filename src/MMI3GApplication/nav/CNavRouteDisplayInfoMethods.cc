/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDataBuffer;

class CNavRISegmentInfoList {
public:
    int write2Stream(CNavDataBuffer &buffer) const __asm__("FUN_08e35058");

    int m_0;
};

class CNavRouteDisplayInfo {
public:
    int write2Stream(CNavDataBuffer &buffer) const __asm__("FUN_08e39364");

private:
    int m_0;
    CNavRISegmentInfoList m_4;
};

int CNavRouteDisplayInfo::write2Stream(CNavDataBuffer &buffer) const
{
    return m_4.write2Stream(buffer);
}
