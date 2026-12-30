/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRGLaneSignData {
public:
    int get796() const __asm__("FUN_082d181c");
};

class CLaneSetManeuverRecord : public CRGLaneSignData {
public:
    int forward() __asm__("FUN_082d1830");
    short get1784() const __asm__("FUN_082d1c12");

private:
    int m_pad0[446];
    short m_1784;
};

int CLaneSetManeuverRecord::forward()
{
    return get796();
}

short CLaneSetManeuverRecord::get1784() const
{
    return m_1784;
}
