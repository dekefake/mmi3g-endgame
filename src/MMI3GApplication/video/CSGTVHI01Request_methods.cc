/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN13CTVKeyCommandC1Ev=0x084748a6 _ZN14CTVStationListC1Ev=0x08424b64 _ZN16CTVTeletextStateC1Ev=0x08474888 _ZN17CSGTVHI01Request2C1ER15CHBOutputStream=0x0847a394 _ZN17CSGTVHI01Request2C1Ev=0x0847a248 */
class CHBOutputStream;
class CHBInputStream;

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data0[32];
};

class CTVStationList {
public:
    CTVStationList();
    ~CTVStationList();

    char m_data0[16];
};

class CTVTeletextState {
public:
    CTVTeletextState();
    ~CTVTeletextState();

    char m_data0[16];
};

class CTVKeyCommand {
public:
    CTVKeyCommand();
    ~CTVKeyCommand();

    char m_data[4];
};

class CSGTVHI01Request {
public:
    char m_data0[24];
};

class CSGTVHI01Request2 {
public:
    CSGTVHI01Request2();
    CSGTVHI01Request2(CHBOutputStream &stream);

    CSGTVHI01Request m_0;
    CMostPayload m_24;
    CTVStationList m_56;
    CTVTeletextState m_72;
    CTVKeyCommand m_88;
};

class ETVHI01Value11 {
public:
    char m_data0[4];
};

class ETVHI01Value10 {
public:
    char m_data[4];
};

class CStreamPayload3 {
public:
    int update(CHBInputStream &) __asm__("FUN_0847b444");

    char m_unused0[16];
    ETVHI01Value11 m_16;
    ETVHI01Value10 m_20;
};

class ETVHI01Value11_2 {
public:
    char m_data0[4];
};

class ETVHI01Value10_2 {
public:
    char m_data[4];
};

class CSGVideoManagementAdminResponse {
public:
    int update2(CHBOutputStream &) const __asm__("FUN_0847b5d0");

    char m_unused0[16];
    ETVHI01Value11_2 m_16;
    ETVHI01Value10_2 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTVHI01Request &value) __asm__("FUN_0847a2a4");
CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value11 &value) __asm__("FUN_0847b184");
CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value10 &value) __asm__("FUN_0847b148");
CHBInputStream &operator>>(CHBInputStream &stream, CStreamPayload3 &value) __asm__("FUN_0847b4b8");
CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value11_2 &value) __asm__("FUN_0847b1a2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value10_2 &value) __asm__("FUN_0847b166");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVideoManagementAdminResponse &value) __asm__("FUN_0847b638");

CSGTVHI01Request2::CSGTVHI01Request2()
{
}

CSGTVHI01Request2::CSGTVHI01Request2(CHBOutputStream &stream)
{
    stream << m_0;
}

CHBInputStream &operator>>(CHBInputStream &stream, CStreamPayload3 &value)
{
    value.update(stream);
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVideoManagementAdminResponse &value)
{
    value.update2(stream);
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}
