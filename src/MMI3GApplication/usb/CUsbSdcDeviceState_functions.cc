/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CHBInputStream;
class CHBOutputStream;

class CSPUSBSDCDataPartC {
public:
    char m_data0[4];
};

class CSPUSBSDCDataPartD {
public:
    char m_data0[4];
};

class CSPUSBSDCDataPartB {
public:
    char m_unused0[4];
    CSPUSBSDCDataPartC m_4;
    bool m_8;
    bool m_9;
    char m_unused10[2];
    int m_12;
    int m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    CSPUSBSDCDataPartD m_44;
    long m_48;
    bool m_52;
    bool m_53;
    bool m_54;
    char m_unused55[1];
    unsigned m_56;
};

class SData {
public:
    bool m_0;
    char m_unused1[3];
    CSPUSBSDCDataPartB m_4;
};

class SData2 {
public:
    bool m_0;
    char m_unused1[3];
    CSPUSBSDCDataPartB m_4;
};

class CSPUSBSDCProxy {
public:
    int isAvailable(int) __asm__("FUN_089bdbc0");
};

extern CSPUSBSDCProxy g_sPUSBSDCProxy __asm__("s_0971bfa0");

int isAvailable2(int value2, int value) __asm__("FUN_089c0300");
CHBInputStream *query(CHBInputStream *stream, SData &data) __asm__("FUN_089c194c");
CHBOutputStream *query2(CHBOutputStream *stream, const SData2 &object) __asm__("FUN_089c1980");
CHBInputStream *query3(CHBInputStream *stream, CSPUSBSDCDataPartB &spusbsdcDataPartB) __asm__("FUN_089c1cbc");
CHBOutputStream *query4(CHBOutputStream *stream, const CSPUSBSDCDataPartB &spusbsdcDataPartB) __asm__("FUN_089c1d9c");
CHBInputStream &operator>>(CHBInputStream &stream, bool &value) __asm__("FUN_0805e960");
CHBInputStream &operator>>(CHBInputStream &stream, CSPUSBSDCDataPartB &value) __asm__("FUN_089beb00");
CHBOutputStream &operator<<(CHBOutputStream &stream, const bool &value) __asm__("FUN_0805e97e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPUSBSDCDataPartB &value) __asm__("FUN_089beb1e");
CHBInputStream &operator>>(CHBInputStream &stream, CSPUSBSDCDataPartC &value) __asm__("FUN_089beb3c");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, CSPUSBSDCDataPartD &value) __asm__("FUN_089beb78");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPUSBSDCDataPartC &value) __asm__("FUN_089beb5a");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPUSBSDCDataPartD &value) __asm__("FUN_089beb96");
CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");

int isAvailable2(int value2, int value)
{
    g_sPUSBSDCProxy.isAvailable(value);
    return 0;
}

CHBInputStream *query(CHBInputStream *stream, SData &data)
{
    *stream >> data.m_0 >> data.m_4;
    return stream;
}

CHBOutputStream *query2(CHBOutputStream *stream, const SData2 &object)
{
    *stream << object.m_0 << object.m_4;
    return stream;
}

CHBInputStream *query3(CHBInputStream *stream, CSPUSBSDCDataPartB &spusbsdcDataPartB)
{
    *stream >> spusbsdcDataPartB >> spusbsdcDataPartB.m_4 >> spusbsdcDataPartB.m_8 >> spusbsdcDataPartB.m_9 >> spusbsdcDataPartB.m_12 >> spusbsdcDataPartB.m_16 >> spusbsdcDataPartB.m_20 >> spusbsdcDataPartB.m_24 >> spusbsdcDataPartB.m_28 >> spusbsdcDataPartB.m_32 >> spusbsdcDataPartB.m_36 >> spusbsdcDataPartB.m_40 >> spusbsdcDataPartB.m_44 >> spusbsdcDataPartB.m_48 >> spusbsdcDataPartB.m_52 >> spusbsdcDataPartB.m_53 >> spusbsdcDataPartB.m_54 >> spusbsdcDataPartB.m_56;
    return stream;
}

CHBOutputStream *query4(CHBOutputStream *stream, const CSPUSBSDCDataPartB &spusbsdcDataPartB)
{
    *stream << spusbsdcDataPartB << spusbsdcDataPartB.m_4 << spusbsdcDataPartB.m_8 << spusbsdcDataPartB.m_9 << spusbsdcDataPartB.m_12 << spusbsdcDataPartB.m_16 << spusbsdcDataPartB.m_20 << spusbsdcDataPartB.m_24 << spusbsdcDataPartB.m_28 << spusbsdcDataPartB.m_32 << spusbsdcDataPartB.m_36 << spusbsdcDataPartB.m_40 << spusbsdcDataPartB.m_44 << spusbsdcDataPartB.m_48 << spusbsdcDataPartB.m_52 << spusbsdcDataPartB.m_53 << spusbsdcDataPartB.m_54 << spusbsdcDataPartB.m_56;
    return stream;
}
