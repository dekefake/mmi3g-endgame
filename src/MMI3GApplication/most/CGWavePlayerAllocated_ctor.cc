/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CGWavePlayerAllocatedBaseC1EiP19CGWavePlayerDevImpliii=0x0904e80c _ZN25CWavePlayerPlayStatesBaseC2Ei=0x0904e9cc _ZTV25CGWavePlayerAllocatedBase=0x09985844 */
#pragma interface

class CGWavePlayerDevImpl;

class CWavePlayerPlayStatesBase {
public:
    CWavePlayerPlayStatesBase(int value);
    virtual void vf00();

    int m_4;
};

class CGWavePlayerAllocatedBase : public CWavePlayerPlayStatesBase {
public:
    CGWavePlayerAllocatedBase(int value, CGWavePlayerDevImpl *device, int d, int e, int f);

private:
    int m_8;
    int m_12;
    int m_16;
    CGWavePlayerDevImpl *m_device;
};

CGWavePlayerAllocatedBase::CGWavePlayerAllocatedBase(int value, CGWavePlayerDevImpl *device, int d, int e, int f)
    : CWavePlayerPlayStatesBase(value), m_8(d), m_12(e), m_16(f), m_device(device)
{
}
