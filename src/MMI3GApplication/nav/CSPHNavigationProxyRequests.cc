/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSPHNavigationRequest;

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

struct SNavigationArguments {
    int m_0[111];
    SNavigationAreas m_areas;
    int m_460[86];
    CHBString m_804;
    int m_808[2];
    int m_816;
};

class CSPHNavigationRequest {
public:
    int m_0[14];
    SNavigationArguments m_arguments;
};

class CSPHNavigationProxy {
public:
    void selectArea(const SNavigationArea &area) __asm__("FUN_08711920");
    void showArea(const SNavigationArea &area) __asm__("FUN_0871195c");
    void requestText(const int &id, const CHBString &text) __asm__("FUN_087126a4");

private:
    CSPHNavigationRequest *newRequest(int type) __asm__("FUN_08711134");
    void post(CSPHNavigationRequest *request) __asm__("FUN_08093164");
};

void CSPHNavigationProxy::selectArea(const SNavigationArea &area)
{
    CSPHNavigationRequest *request = newRequest(2);
    SNavigationAreas &areas = request->m_arguments.m_areas;
    areas.m_requested = area;
    post(request);
}

void CSPHNavigationProxy::showArea(const SNavigationArea &area)
{
    CSPHNavigationRequest *request = newRequest(32);
    SNavigationAreas &areas = request->m_arguments.m_areas;
    areas.m_requested = area;
    post(request);
}

void CSPHNavigationProxy::requestText(const int &id, const CHBString &text)
{
    CSPHNavigationRequest *request = newRequest(89);
    SNavigationArguments &arguments = request->m_arguments;
    arguments.m_816 = id;
    arguments.m_804 = text;
    post(request);
}
