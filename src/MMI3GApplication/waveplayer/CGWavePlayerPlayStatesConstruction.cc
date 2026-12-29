/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CGWavePlayerPlayStates=0x0955a2a4 _ZN25CWavePlayerPlayStatesBaseC2Ev=0x0904e9cc _ZN22CGWavePlayerPlayStatesC1Eii=0x08551164 */

#pragma interface

class CWavePlayerPlayStatesBase {
public:
    CWavePlayerPlayStatesBase();
    virtual ~CWavePlayerPlayStatesBase();

    int m_4;
};

class CGWavePlayerPlayStates : public CWavePlayerPlayStatesBase {
public:
    CGWavePlayerPlayStates(int value1, int value2);
    virtual ~CGWavePlayerPlayStates();

private:
    int m_8;
};

CGWavePlayerPlayStates::CGWavePlayerPlayStates(int value1, int value2)
{
    m_8 = value2;
}
