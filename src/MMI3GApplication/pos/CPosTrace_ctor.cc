/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CPosTraceBufferC1Ev=0x08edeea0 _ZN9CPosTraceC1EPv=0x08edeebc */
class CPosTraceBuffer {
public:
    CPosTraceBuffer();

    int m_0[130];
};

class CPosTrace {
public:
    CPosTrace(void *owner);

private:
    CPosTraceBuffer m_buffer;
    void *m_owner;
};

CPosTrace::CPosTrace(void *owner) : m_owner(owner)
{
}
