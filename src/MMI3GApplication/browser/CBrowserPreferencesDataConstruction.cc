/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CBrowserPreferencesDataC1ERKi=0x083a424c */

class CBrowserPreferencesData {
public:
    CBrowserPreferencesData(const int &value);

private:
    int m_0;
};

CBrowserPreferencesData::CBrowserPreferencesData(const int &value)
{
    m_0 = value;
}
