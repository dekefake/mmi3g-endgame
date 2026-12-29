/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSectionOptions {
public:
    CSectionOptions &operator=(const CSectionOptions &other) __asm__("FUN_082004b0");

private:
    int m_0[13];
};

class CRouteMessage {
public:
    void init(const CSectionOptions &selection, const int &option) __asm__("FUN_08222240");

private:
    CSectionOptions m_selection;
    int m_52;
};

void CRouteMessage::init(const CSectionOptions &selection, const int &option)
{
    m_selection = selection;
    m_52 = option;
}
