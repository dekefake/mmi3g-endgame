/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new */
/* asmtree-syms: _ZN20CHBComponentRegistryC1Ev=0x0806d5e4 _ZN20CHBComponentRegistryD1Ev=0x0806d81c _Znwj=0x0807e738 _ZN9CHBTracerC1EP20CHBTraceInfoRegistryP23CHBTraceCommandRegistry=0x0807a324 _ZN15CHBDeserializerC1Ev=0x0807cd14 */
void *operator new(unsigned size) throw();
void *operator new[](unsigned size) throw();
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const char deserializerFile[] __asm__("s_093d588c");

class CHBDeserializer {
public:
    CHBDeserializer();
    static CHBDeserializer *instance() __asm__("FUN_0807cd28");

private:
    static CHBDeserializer *s_instance __asm__("d_09a313b0");

    int m_0[7];
};

class CHBTraceInfoRegistry;
class CHBTraceCommandRegistry;

CHBTraceInfoRegistry *traceInfoRegistry() __asm__("FUN_080951dc");
CHBTraceCommandRegistry *traceCommandRegistry() __asm__("FUN_0807be0c");

class CHBTracer {
public:
    CHBTracer(CHBTraceInfoRegistry *infos, CHBTraceCommandRegistry *commands);
    static CHBTracer *instance() __asm__("FUN_0807a3cc");

private:
    static CHBTracer *s_instance __asm__("d_09a313a4");

    int m_0[20];
};

class CHBThreadAddress;

class CHBComponentRegistry {
public:
    CHBComponentRegistry();
    ~CHBComponentRegistry();
    const char *name(const CHBThreadAddress &address) const __asm__("FUN_0806d94c");
    const CHBThreadAddress &address(const char *name) const __asm__("FUN_0806d844");

private:
    int m_0[2];
};

const char *componentName(const CHBThreadAddress &address) __asm__("FUN_0806d610");
const CHBThreadAddress &componentAddress(const char *name) __asm__("FUN_0806d64c");

struct CHBThreadAttributes {
    int m_0;
};

struct CHBThread {
    int m_0[37];
    CHBThreadAttributes m_attributes;
};

extern CHBThreadAttributes defaultAttributes __asm__("d_09a6b5c4");

CHBThread *currentThread() __asm__("FUN_08080fa0");
CHBThreadAttributes *currentAttributes() __asm__("FUN_08083fec");

class CHBThreadProvider;

extern CHBThreadProvider *threadProvider __asm__("d_09a31264");

int installThreadProvider(CHBThreadProvider *provider) __asm__("FUN_0806a074");

const char *componentName(const CHBThreadAddress &address)
{
    CHBComponentRegistry registry;
    return registry.name(address);
}

const CHBThreadAddress &componentAddress(const char *name)
{
    CHBComponentRegistry registry;
    return registry.address(name);
}

int installThreadProvider(CHBThreadProvider *provider)
{
    int isChange = !threadProvider || !provider;
    if (isChange) {
        threadProvider = provider;
        return 1;
    }
    return 0;
}

CHBTracer *CHBTracer::instance()
{
    if (!s_instance)
        s_instance = new CHBTracer(traceInfoRegistry(), traceCommandRegistry());
    return s_instance;
}

CHBDeserializer *CHBDeserializer::instance()
{
    if (!s_instance) {
        s_instance = new CHBDeserializer;
        if (!s_instance)
            hbAssertFailed(120, deserializerFile);
    }
    return s_instance;
}

CHBThreadAttributes *currentAttributes()
{
    CHBThread *thread = currentThread();
    return thread ? &thread->m_attributes : &defaultAttributes;
}
