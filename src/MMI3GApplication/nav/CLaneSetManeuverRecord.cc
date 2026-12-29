/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRGLaneSignData {
public:
    int get796() const __asm__("FUN_082d181c");
};

class CLaneSetManeuverRecord : public CRGLaneSignData {
public:
    int forward() __asm__("FUN_082d1830");
};

int CLaneSetManeuverRecord::forward()
{
    return get796();
}
