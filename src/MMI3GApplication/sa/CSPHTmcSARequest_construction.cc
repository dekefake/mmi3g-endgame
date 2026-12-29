/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CCOMVersionListC1ERKS_=0x080bbb08 _ZN6SData2C1EP5SData=0x0905bf74 */
class SData;

class CCOMVersionList {
public:
    CCOMVersionList(const CCOMVersionList &other);

    char m_data[4];
};

class SData2 {
public:
    SData2(SData *data);

    int m_0;
    int m_4;
    CCOMVersionList m_8;
};

class SData {
public:
    int m_0;
    int m_4;
    CCOMVersionList m_8;
};

SData2::SData2(SData *data)
    : m_0(data->m_0), m_4(data->m_4), m_8(data->m_8)
{
}
