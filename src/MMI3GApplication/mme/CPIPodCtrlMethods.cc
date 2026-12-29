/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLastMode;

class CPIPodCtrl {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8(const CLastMode &lastMode, int autoPlay) = 0;
    void base20Slot2() __asm__("FUN_0878ad24");
    void setActiveMedia(const CLastMode &lastMode, int autoPlay) __asm__("FUN_0879d0f0");
};

void CPIPodCtrl::base20Slot2()
{
}

void CPIPodCtrl::setActiveMedia(const CLastMode &lastMode, int autoPlay)
{
    v8(lastMode, autoPlay);
}
