/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPosTrace {
public:
    int m_0;
};

class CSensorAdapter {
public:
    void vf34(int &value) __asm__("FUN_08eefb9c");
    void vf24(const char *name, const void *data, int size) __asm__("FUN_08ef02b8");

    int m_0[1396];
    SPosTrace m_5584;
};

class CSensorBase {
public:
    void vf34(int &value) __asm__("FUN_08eef348");
};

void traceData(SPosTrace *trace, const char *name, const void *data, int size) __asm__("FUN_08e82e0c");

void CSensorBase::vf34(int &value)
{
    value = 0;
}

void CSensorAdapter::vf34(int &value)
{
    value = 0;
}

void CSensorAdapter::vf24(const char *name, const void *data, int size)
{
    traceData(&m_5584, name, data, size);
}
