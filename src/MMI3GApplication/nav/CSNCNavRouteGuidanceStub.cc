/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class SRouteSummary {
public:
    SRouteSummary &operator=(const SRouteSummary &other) __asm__("FUN_081cfdd0");
    int m_0;
};

class CSNCNavRouteGuidanceStub {
public:
    int notify(int id) __asm__("FUN_08e512dc");
    void setRouteSummary(const SRouteSummary &summary) __asm__("FUN_08e51a94");

private:
    int m_pad[93];
    SRouteSummary m_param;
};

void CSNCNavRouteGuidanceStub::setRouteSummary(const SRouteSummary &summary)
{
    m_param = summary;
    notify(-1073741809);
}
