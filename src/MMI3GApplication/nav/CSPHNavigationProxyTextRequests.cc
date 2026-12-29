/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
struct SNavigationArea {
    int m_longitude;
    int m_latitude;
};

struct SNavigationAreas {
    SNavigationArea m_current;
    SNavigationArea m_requested;
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

private:
    const char *m_p;
};

struct SNavigationInput {
    int m_0;
    CHBString m_text;
    int m_mode;
    int m_index;
    int m_entryMode;
};

struct SNavigationArguments {
    int m_0[70];
    int m_280;
    int m_284[40];
    SNavigationAreas m_areas;
    int m_460[220];
    SNavigationInput m_input;
};

class CSPHNavigationRequest {
public:
    int m_0[14];
    SNavigationArguments m_arguments;
};

class CSPHNavigationProxy {
public:
    void enterText(int mode, const CHBString &text) __asm__("FUN_087121fc");
    void enterArea(int mode, const SNavigationArea &area) __asm__("FUN_087122b4");
    void selectEntry(const int &index, int mode) __asm__("FUN_08712330");
    void showEntry(const int &index, int mode) __asm__("FUN_087123ac");
    void searchText(const int &index, int category, const CHBString &text) __asm__("FUN_087123f0");

private:
    CSPHNavigationRequest *newRequest(int type) __asm__("FUN_08711134");
    void post(CSPHNavigationRequest *request) __asm__("FUN_08093164");
};

void CSPHNavigationProxy::enterText(int mode, const CHBString &text)
{
    CSPHNavigationRequest *request = newRequest(70);
    SNavigationArguments &arguments = request->m_arguments;
    arguments.m_input.m_mode = mode;
    arguments.m_input.m_text = text;
    post(request);
}

void CSPHNavigationProxy::enterArea(int mode, const SNavigationArea &area)
{
    CSPHNavigationRequest *request = newRequest(73);
    SNavigationArguments &arguments = request->m_arguments;
    arguments.m_input.m_mode = mode;
    arguments.m_areas.m_requested = area;
    post(request);
}

void CSPHNavigationProxy::selectEntry(const int &index, int mode)
{
    CSPHNavigationRequest *request = newRequest(76);
    SNavigationInput &input = request->m_arguments.m_input;
    input.m_index = index;
    input.m_entryMode = mode;
    post(request);
}

void CSPHNavigationProxy::showEntry(const int &index, int mode)
{
    CSPHNavigationRequest *request = newRequest(78);
    SNavigationInput &input = request->m_arguments.m_input;
    input.m_index = index;
    input.m_entryMode = mode;
    post(request);
}

void CSPHNavigationProxy::searchText(const int &index, int category, const CHBString &text)
{
    CSPHNavigationRequest *request = newRequest(79);
    SNavigationArguments &arguments = request->m_arguments;
    arguments.m_input.m_index = index;
    arguments.m_280 = category;
    arguments.m_input.m_text = text;
    post(request);
}
