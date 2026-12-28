/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN8INvMixer2m0Ev,_ZN8INvMixer2m1Ev,_ZN8INvMixer2m6Ev,_ZN8INvMixer2m7Ev,_ZN8INvMixer2m8Ev,_ZN8INvMixer2m9Ev,_ZN8INvMixer3m10Ev,_ZN8INvMixer3m11Ev,_ZN8INvMixer3m12Ev,_ZN8INvMixer3m13Ev,_ZN8INvMixer3m14Ev,_ZN8INvMixer3m15Ev,_ZN8INvMixer3m16Ev,_ZN8INvMixer3m17Ev,_ZN8INvMixer3m18Ev,_ZN8INvMixer3m19Ev,_ZN8INvMixerD1Ev,_ZN8INvMixerD0Ev */
/* asmtree-syms: _ZdlPv=0x08045420 */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct INvMixer {
    virtual int m0() { return 1; }
    virtual int m1() { return 1; }
    virtual int m2() = 0;
    virtual int m3() = 0;
    virtual int m4() = 0;
    virtual int m5() = 0;
    virtual int m6() { return 0x8000000c; }
    virtual int m7() { return 0x8000000c; }
    virtual int m8() { return 0x8000000c; }
    virtual int m9() { return 0x8000000c; }
    virtual int m10() { return 0x8000000c; }
    virtual int m11() { return 0x8000000c; }
    virtual int m12() { return 0x8000000c; }
    virtual int m13() { return 0x8000000c; }
    virtual int m14() { return 0x8000000c; }
    virtual int m15() { return 0x8000000c; }
    virtual int m16() { return 0x8000000c; }
    virtual int m17() { return 0x8000000c; }
    virtual int m18() { return 0x8000000c; }
    virtual int m19() { return 0x8000000c; }
    virtual ~INvMixer() {}
};

struct CNvMixer : INvMixer {
    int m2() { return 0; }
    int m3() { return 0; }
    int m4() { return 0; }
    int m5() { return 0; }
};

__asm__(".set _ZTV8INvMixer, 0x082a60c0 - 8");

template <class T> void make(void *p)
{
    new (p) T;
}
template void make<CNvMixer>(void *);
