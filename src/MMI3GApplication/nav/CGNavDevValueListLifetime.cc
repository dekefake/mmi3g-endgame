/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CCOMByteListC1EPv=0x08085a24 _ZN16CHBSqlStringListC1EPv=0x0806c508 _ZN17CGNavDevValueListC1EP10NavObject2=0x08d9df10 */

class CCOMByteList;
class CHBSqlStringList;
class CGNavDevValueList;
struct NavObject2;

class CCOMByteList {
public:
    CCOMByteList(void *);

    int m_0;
};

class CHBSqlStringList {
public:
    CHBSqlStringList(void *);

    int m_0;
};

class CGNavDevValueList {
public:
    CGNavDevValueList(NavObject2 *);

    char m_0;
    char m_pad1[3];
    int m_4;
    CHBSqlStringList m_8;
    int m_pad12[3];
    CCOMByteList m_24;
};

struct NavObject2 {
    char m_0;
    char m_pad1[3];
    int m_4;
    char m_8[16];
    char m_24[4];
};

CGNavDevValueList::CGNavDevValueList(NavObject2 *data)
    : m_0(data->m_0), m_4(data->m_4), m_8(data->m_8), m_24(data->m_24)
{
}
