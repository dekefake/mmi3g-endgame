/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN6SData2C1ERKS_=0x081c9c04 _ZN6SData3C1ERK5SDataRK6SData2=0x081c9c98 */
class SData;

class SData2 {
public:
    SData2(const SData2 &other);

    char m_data[4];
};

class SData3 {
public:
    SData3(const SData &data, const SData2 &object);

    signed char m_0;
    char m_unused1[3];
    SData2 m_4;
};

class SData {
public:
    signed char m_0;
};

SData3::SData3(const SData &data, const SData2 &object)
    : m_0(data.m_0), m_4(object)
{
}
