/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdaPv=0x0807e79c _Znaj=0x0807e760 _ZN14CHBPointerListC1Ev=0x0807c154 _ZN13CHBStringDataC1Ev=0x0807d9d4 _ZN19CHBThreadLoadResultC1Ev=0x08084168 .LC0=0x093d6264 */

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

struct CHBDispatcherSlot {
    int m_0;
};

extern CHBDispatcherSlot noSlots[] __asm__("d_09a3127c");

class CHBDispatcher {
public:
    void release() __asm__("FUN_08075cb0");

private:
    int m_0;
    CHBDispatcherSlot *m_slots;
};

void CHBDispatcher::release()
{
    if (m_slots != noSlots)
        delete[] m_slots;
    m_slots = 0;
}

class CHBPointerList {
public:
    CHBPointerList();
    void append(const void *const &item) __asm__("FUN_0805f580");

private:
    int m_data[4];
};

class CHBTraceCommand {
public:
    void addArgument(const char *argument) __asm__("FUN_0807c660");

private:
    int m_0[3];
    CHBPointerList *m_arguments;
};

void CHBTraceCommand::addArgument(const char *argument)
{
    if (m_arguments == 0)
        m_arguments = new CHBPointerList;
    m_arguments->append(argument);
}

extern "C" int atomic_add_value(int *value) __asm__("FUN_0804b1c8");

struct CHBHeap {
    int m_0;
    int m_count;
};

int *plainAllocate(int *memory, int size, CHBHeap *heap) __asm__("FUN_0807deb4");

int *plainAllocate(int *memory, int size, CHBHeap *heap)
{
    if (memory) {
        *memory = size;
        atomic_add_value(&heap->m_count);
        memory++;
    }
    return memory;
}

void *operator new[](unsigned size) throw();

class CHBStringData {
public:
    CHBStringData();
    static CHBStringData *create(unsigned size) __asm__("FUN_0807d9f4");
    void *operator new(unsigned, unsigned size) throw() { return ::operator new[](size + 12); }

private:
    int m_data[3];
};

extern CHBStringData emptyStringData __asm__("d_09a6b558");

CHBStringData *CHBStringData::create(unsigned size)
{
    CHBStringData *data = &emptyStringData;
    if (size) {
        data = new (size) CHBStringData;
    }
    return data;
}

struct CHBThreadInfo {
    int m_data[24];
};

struct CHBThreadInfos {
    int m_0;
    int m_count;
    CHBThreadInfo m_items[1];
};

class CHBThreadInfoVector {
public:
    CHBThreadInfo &at(int index) __asm__("FUN_08082314");

private:
    CHBThreadInfo m_none;
    CHBThreadInfos *m_infos;
};

CHBThreadInfo &CHBThreadInfoVector::at(int index)
{
    if (index >= 0 && m_infos && index < m_infos->m_count)
        return m_infos->m_items[index];
    hbAssertFailed(141, "CHBThreadInfoVector.cpp");
    return m_none;
}

extern char hbEmptyString[] __asm__("d_09a31390");

struct CHBThreadLoadResult {
    CHBThreadLoadResult();

    int m_id;
    int m_4;
    float m_load;
    const char *m_name;
    const char *m_process;
    const char *m_state;
};

CHBThreadLoadResult::CHBThreadLoadResult()
    : m_id(-1), m_4(0), m_load(0.0f), m_name(hbEmptyString), m_process(hbEmptyString), m_state(hbEmptyString)
{
}
