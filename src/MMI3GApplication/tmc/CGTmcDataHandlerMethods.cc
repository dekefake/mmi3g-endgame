/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcSharedMemory;
class CTmcTask;

class CErrorCodeList {
public:
    int &operator[](int index) const __asm__("FUN_080d3950");

    int m_0;
};

class CGTmcDataHandler {
public:
    void setTask(CTmcTask *task) __asm__("FUN_080dd178");
    void setMemory(CTmcSharedMemory *memory) __asm__("FUN_080dd18a");

    int m_0[31];
    CTmcTask *m_task;
    int m_128[14];
    CTmcSharedMemory *m_memory;
};

class CTmcDataRequest {
public:
    int context() const __asm__("FUN_080dcf22");

    int m_0[9];
    int m_context;
};

class CTmcEventCodeList : public CErrorCodeList {
public:
    int &operator[](int index) __asm__("FUN_080dd914");
};

int CTmcDataRequest::context() const
{
    return m_context;
}

void CGTmcDataHandler::setTask(CTmcTask *task)
{
    m_task = task;
}

void CGTmcDataHandler::setMemory(CTmcSharedMemory *memory)
{
    m_memory = memory;
}

int &CTmcEventCodeList::operator[](int index)
{
    return CErrorCodeList::operator[](index);
}
