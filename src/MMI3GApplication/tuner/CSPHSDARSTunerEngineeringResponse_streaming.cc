/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;

class ESDARSTunerEngineeringValue1 {
public:
    char m_data0[4];
};

class ESDARSTunerEngineeringValue2 {
public:
    char m_data0[4];
};

class SSDARSTunerEngineeringData1 {
public:
    char m_data0[8];
};

class SData {
public:
    char m_data[4];
};

class CSPHSDARSTunerEngineeringResponse {
public:
    ESDARSTunerEngineeringValue1 m_0;
    ESDARSTunerEngineeringValue2 m_4;
    SSDARSTunerEngineeringData1 m_8;
    SData m_16;
};

int update(const SData &, CHBOutputStream &) __asm__("FUN_091a402c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerEngineeringValue1 &value) __asm__("FUN_091a3e76");
CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerEngineeringValue2 &value) __asm__("FUN_091a3eb2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SSDARSTunerEngineeringData1 &value) __asm__("FUN_091a3eee");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSDARSTunerEngineeringResponse &value) __asm__("FUN_091a4094");

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSDARSTunerEngineeringResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    update(value.m_16, stream);
    return stream;
}
