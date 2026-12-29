/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z12audioContextv=0x08384cc8 _ZN10CAudioSink14updateResourceEv=0x08385f0c _ZN13CAudioContext10resourceOfEt=0x0838533c _ZN15CAudioSinkState6updateEi=0x08382118 */
class CAudioSinkState {
public:
    int update(int resource);
};

class CAudioContext {
public:
    int resourceOf(unsigned short sink);

    int m_0[2];
    CAudioSinkState *m_state;
};

CAudioContext *audioContext();

class CAudioSink {
public:
    int updateResource();

private:
    int m_0[8];
    unsigned short m_32;
    unsigned short m_id;
};

int CAudioSink::updateResource()
{
    CAudioContext *context = audioContext();
    CAudioSinkState *state = context->m_state;
    return state->update(context->resourceOf(m_id));
}
