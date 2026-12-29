/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBParaBool {
public:
    int get12() const __asm__("FUN_0809e6ec");
};

class CObjectPushAcceptProperty {
public:
    int accept() __asm__("FUN_090079b8");

private:
    int m_pad0[89];
    CHBParaBool m_paraBool;
};

int CObjectPushAcceptProperty::accept()
{
    return m_paraBool.get12();
}
