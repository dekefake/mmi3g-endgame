/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CMixerInputD1Ev=0x087f3818 _ZN11CMixerInputC1Eii=0x087f3828 _ZTV11CMixerGraph=0x09638394 _ZN11CMixerGraphC1Ev=0x087f3850 */

#pragma interface

class CMixerGraphData {
public:
    void init(int value7) __asm__("FUN_087f37f4");

    int m_0;
};

class CMixerGraph {
public:
    CMixerGraph();
    virtual ~CMixerGraph();

    int m_4;
    CMixerGraphData m_8;
};

class CMixerInput {
public:
    CMixerInput(int value1, int value2);
    ~CMixerInput();
    void init(int value1, int value7) __asm__("FUN_087f37e0");

    int m_0[2];
    int m_8;
};

CMixerInput::~CMixerInput()
{
}

CMixerInput::CMixerInput(int value1, int value2)
{
    init(value1, -1);
    m_8 = value2;
}

CMixerGraph::CMixerGraph()
{
    m_4 = -1;
    m_8.init(-1);
}
