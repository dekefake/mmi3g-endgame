/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CBrowserBarConfigC1Ev=0x08f66940 _ZN18CBrowserEntryStateC1Ev=0x08f66aa0 */
class CBrowserBarConfig;
class CBrowserEntryState;

class CBrowserBarConfig {
public:
    CBrowserBarConfig();

    int m_0;
};

class CBrowserEntryState {
public:
    CBrowserEntryState();

    CBrowserBarConfig m_0;
    int m_4[32];
    CBrowserBarConfig m_132;
    int m_136[32];
    int m_264;
};

CBrowserEntryState::CBrowserEntryState()
{
    m_264 = 0;
}
