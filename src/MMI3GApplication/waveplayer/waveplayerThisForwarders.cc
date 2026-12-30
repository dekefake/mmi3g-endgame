/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWaveplayerAllocBase {
public:
    int release(int b, int c, int d) __asm__("FUN_0807e414");
};

class CWaveplayerForwarder : public CWaveplayerAllocBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0804db14");
};
int CWaveplayerForwarder::forward(int b, int c, int d)
{
    return CWaveplayerAllocBase::release(b, c, d);
}
