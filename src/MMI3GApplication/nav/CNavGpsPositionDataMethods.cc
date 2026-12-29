/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDataBuffer;

class SNavData46 {
public:
    int read(const CNavDataBuffer &stream) __asm__("FUN_08e38798");

    int m_0;
};

class CNavGpsPositionData : public SNavData46 {
public:
    int read(const CNavDataBuffer &buffer) __asm__("FUN_08e387e8");
};

class CNavPosition {
public:
    void doVf08() __asm__("FUN_08e38968");
    void vf08() __asm__("FUN_08e389dc");
};

int CNavGpsPositionData::read(const CNavDataBuffer &buffer)
{
    return SNavData46::read(buffer);
}

void CNavPosition::vf08()
{
    doVf08();
}
