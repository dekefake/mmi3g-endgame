/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN9CMmeEventC1EiRK12SMmeCopyData=0x083e330c _ZN9CMmeEventD1Ev=0x083e33e8 */

struct SMmeCopyRange {
    int m_0;
    int m_4;
};

struct SMmeCopyData {
    SMmeCopyRange m_source;
    SMmeCopyRange m_target;
    SMmeCopyRange m_progress;
};

struct SMmeEvent {
    int m_id;
    int m_4;
    SMmeCopyData m_data;
};

class CMmeEvent
{
public:
    CMmeEvent(int id, const SMmeCopyData &data);
    ~CMmeEvent();
    int m_0[64];
};

class CGMmeGlobalEventWorker
{
public:
    void post(const CMmeEvent &event) __asm__("FUN_083e359c");
    void onCopyEvent(const SMmeEvent *event) __asm__("FUN_083e36c0");
};

void CGMmeGlobalEventWorker::onCopyEvent(const SMmeEvent *event)
{
    SMmeCopyData data;
    data.m_source = event->m_data.m_source;
    data.m_target = event->m_data.m_target;
    data.m_progress = event->m_data.m_progress;
    post(CMmeEvent(event->m_id, data));
}
