/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CBrowserQueue;
class CBrowserPanels;

class SBrowserData_2 {
public:
    CBrowserQueue *get4() const __asm__("FUN_0839b3d4");
};

class SBrowserData_3 {
public:
    CBrowserPanels *get4() const __asm__("FUN_0839c0a0");
};

class CBrowserQueuePtr {
public:
    CBrowserQueue *get() const __asm__("FUN_0839b3e4");

private:
    SBrowserData_2 *m_data;
};

CBrowserQueue *CBrowserQueuePtr::get() const
{
    if (!m_data) return 0;
    return m_data->get4();
}

class CBrowserPanelsPtr {
public:
    CBrowserPanels *get() const __asm__("FUN_0839c0b0");

private:
    SBrowserData_3 *m_data;
};

CBrowserPanels *CBrowserPanelsPtr::get() const
{
    if (!m_data) return 0;
    return m_data->get4();
}
