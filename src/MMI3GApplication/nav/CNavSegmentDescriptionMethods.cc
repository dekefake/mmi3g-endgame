/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBLogdevStream;

class CNavRISegmentInfoList {
public:
    int write2Stream(CHBLogdevStream &buffer) const __asm__("FUN_08e35058");

    int m_0;
};

class CNavSegmentList {
public:
    int serialize(CHBLogdevStream &stream) const __asm__("FUN_081b05d4");

    int m_0;
};

class CNavSegmentDescription {
public:
    void vf0c(CHBLogdevStream &stream) __asm__("FUN_08e37b98");

private:
    int m_0;
    CNavSegmentList m_4;
    int m_8[4];
    CNavRISegmentInfoList m_24;
};

void CNavSegmentDescription::vf0c(CHBLogdevStream &stream)
{
    m_4.serialize(stream);
    m_24.write2Stream(stream);
}
