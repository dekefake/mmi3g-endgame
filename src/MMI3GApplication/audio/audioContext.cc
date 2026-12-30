/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z12audioContextv=0x08384cc8 _ZGVZ12audioContextvE5guard=0x09cd95d8 _ZZ12audioContextvE5guard=0x09cd95e0 _ZN12ACTransitionC1Ev=0x083839e4 _ZN12ACTransitionD1Ev=0x08383a00 __tcf_0=0x08384cac atexit=0x0804bfac */

class CAudioChannels;

class ACTransition {
public:
    ACTransition();
    ~ACTransition();
};

extern CAudioChannels *g_channels __asm__("d_09a376fc");
extern const char fileAudioChannel[] __asm__("s_094e2e8c");

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

CAudioChannels *audioContext()
{
    static ACTransition guard;
    if (!g_channels)
        hbAssertFailed(569, fileAudioChannel);
    return g_channels;
}
