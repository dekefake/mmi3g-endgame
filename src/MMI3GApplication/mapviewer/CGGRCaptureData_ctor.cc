/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN5SDataC1Ev=0x092a34b4 */

struct SDataBase12 {
    SDataBase12()
        : m_0(0)
    {
    }

    int m_0;
};

struct SDataInner20 {
    SDataInner20()
        : m_0(0), m_4(0)
    {
    }

    int m_0;
    int m_4;
};

struct SDataInner12 : public SDataBase12 {
    SDataInner12()
        : m_4(0), m_16(0), m_20(0)
    {
    }

    int m_4;
    SDataInner20 m_8;
    int m_16;
    int m_20;
};

struct SData {
    SData();

    int m_0;
    int m_4;
    int m_8;
    SDataInner12 m_12;
};

SData::SData()
    : m_0(0), m_4(0), m_8(0)
{
}
