/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class IWaveplayerSelfInt {
public:
    virtual int vf0(int b, int c, int d);
};

class CWaveplayerDispatch : public IWaveplayerSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_08551764");
};

int CWaveplayerDispatch::dispatch(int b, int c, int d)
{
    return vf0(b, c, d);
}
