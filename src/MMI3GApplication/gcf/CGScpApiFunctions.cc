/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGcfApiBase;

class CGcfApiEntryList {
public:
    CGcfApiBase *const *at(int) __asm__("FUN_08f70c34");
    void remove(int, int) __asm__("FUN_08f70d9c");
    int value() const { return m_value; }

    int m_value;
};

class CGScpApi {
public:
    void unregisterApi(CGcfApiBase *gcfApiBase) __asm__("FUN_08f70e14");

    int m_pad[36];
    CGcfApiEntryList m_gcfApiEntryList;
};

void CGScpApi::unregisterApi(CGcfApiBase *gcfApiBase)
{
    for (int i = 0; i < m_gcfApiEntryList.value(); i++) {
        if (gcfApiBase == *m_gcfApiEntryList.at(i)) {
            m_gcfApiEntryList.remove(i, i);
            return;
        }
    }
}
