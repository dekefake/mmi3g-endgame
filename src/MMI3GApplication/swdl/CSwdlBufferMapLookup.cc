/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CSwdlBufferMapLookupC1ERKiS1_=0x0865bdf4 _ZN20CSwdlBufferMapLookupD1Ev=0x0865be0a */

class CSwdlBufferMapLookup {
public:
    ~CSwdlBufferMapLookup();
    CSwdlBufferMapLookup(const int &key, const int &value);

private:
    int m_0;
    int m_4;
};

CSwdlBufferMapLookup::~CSwdlBufferMapLookup()
{
}

CSwdlBufferMapLookup::CSwdlBufferMapLookup(const int &key, const int &value)
    : m_0(key), m_4(value)
{
}
