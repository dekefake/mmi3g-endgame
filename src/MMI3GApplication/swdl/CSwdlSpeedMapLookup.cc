/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CSwdlSpeedMapLookupC1ERKiS1_=0x0865bdac _ZN19CSwdlSpeedMapLookupD1Ev=0x0865bdc2 */

class CSwdlSpeedMapLookup {
public:
    ~CSwdlSpeedMapLookup();
    CSwdlSpeedMapLookup(const int &key, const int &value);

private:
    int m_0;
    int m_4;
};

CSwdlSpeedMapLookup::~CSwdlSpeedMapLookup()
{
}

CSwdlSpeedMapLookup::CSwdlSpeedMapLookup(const int &key, const int &value)
    : m_0(key), m_4(value)
{
}
