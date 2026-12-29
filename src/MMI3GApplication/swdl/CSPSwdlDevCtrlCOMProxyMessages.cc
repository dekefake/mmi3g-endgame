/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CASWDLCheckedSocketStreamC1EP14CCOMConnectioni=0x086be548 _ZN25CASWDLCheckedSocketStreamD1Ev=0x086be5a4 _ZN14CCOMStringListC1ERKS_=0x0806c508 _ZN14CCOMStringListD1Ev=0x0804d4b0 */
#pragma interface
#include "CASWDLCheckedSocketStream.h"

enum ESwdlComResult { SwdlComResultNone };
CCOMStream &operator<<(CCOMStream &stream, const ESwdlComResult &result) __asm__("FUN_0852d0ea");
CCOMStream &operator<<(CCOMStream &stream, const short &value) __asm__("FUN_0805e9ba");
class CSwdlComUpdateState;
CCOMStream &operator<<(CCOMStream &stream, const CSwdlComUpdateState &state) __asm__("FUN_086b3a0a");
class CSwdlComEnumA;
CCOMStream &operator<<(CCOMStream &stream, const CSwdlComEnumA &value) __asm__("FUN_086b3a82");
class CSwdlComEnumB;
CCOMStream &operator<<(CCOMStream &stream, const CSwdlComEnumB &value) __asm__("FUN_086b3aa0");

enum ECSPSwdlDevCtrlCOMProxyMessageId {
    MsgReply6 = 6,
    MsgReply7 = 7,
    MsgReply4 = 4,
    MsgReply0 = 0,
    MsgReply1 = 1,
    MsgReply2 = 2,
    MsgReply3 = 3,
    MsgReply8 = 8,
    MsgReply9 = 9,
    MsgReply10 = 10,
    MsgReply11 = 11,
    MsgReply15 = 15,
    MsgReply12 = 12,
    MsgReply13 = 13,
    MsgReply14 = 14,
    MsgReply16 = 16,
    MsgReply17 = 17,
    MsgReply18 = 18,
    MsgReply19 = 19,
    MsgReply20 = 20,
    MsgReply21 = 21,
    MsgUpdate0 = 0xc0000000,
    MsgUpdate3 = 0xc0000003,
    MsgUpdate4 = 0xc0000004,
    MsgUpdate2 = 0xc0000002,
    MsgUpdate7 = 0xc0000007,
    MsgUpdate6 = 0xc0000006,
    MsgUpdate8 = 0xc0000008,
    MsgUpdate9 = 0xc0000009,
    MsgUpdate10 = 0xc000000a,
    MsgRequest5 = 0x80000005,
    MsgRequest6 = 0x80000006,
    MsgRequest8 = 0x80000008,
    MsgRequest9 = 0x80000009,
    MsgRequest0 = 0x80000000,
    MsgUpdate5 = 0xc0000005,
    MsgUpdate1 = 0xc0000001,
};
CCOMStream &operator<<(CCOMStream &stream, const ECSPSwdlDevCtrlCOMProxyMessageId &id) __asm__("FUN_086b3a46");

class CSPSwdlDevCtrlCOMProxyBroker {
public:
    virtual ~CSPSwdlDevCtrlCOMProxyBroker();
private:
    int m_4[6];
};

class CSPSwdlDevCtrlCOMProxy : public CSPSwdlDevCtrlCOMProxyBroker, public CCOMPeer {
public:
    void sendReply6(ESwdlComResult result) __asm__("FUN_086b4628");
    void sendReply7(ESwdlComResult result) __asm__("FUN_086b46ac");
    void sendReply4(ESwdlComResult result) __asm__("FUN_086b4730");
    void sendReply0(ESwdlComResult result) __asm__("FUN_086b47b4");
    void sendReply1(ESwdlComResult result) __asm__("FUN_086b4838");
    void sendReply2(ESwdlComResult result) __asm__("FUN_086b48bc");
    void sendReply3(ESwdlComResult result) __asm__("FUN_086b4940");
    void sendReply8(ESwdlComResult result) __asm__("FUN_086b49c4");
    void sendReply9(ESwdlComResult result) __asm__("FUN_086b4a48");
    void sendReply10(ESwdlComResult result) __asm__("FUN_086b4acc");
    void sendReply11(ESwdlComResult result) __asm__("FUN_086b4b50");
    void sendReply15(ESwdlComResult result) __asm__("FUN_086b4bd4");
    void sendReply12(ESwdlComResult result) __asm__("FUN_086b4c58");
    void sendReply13(ESwdlComResult result) __asm__("FUN_086b4cdc");
    void sendReply14(ESwdlComResult result) __asm__("FUN_086b4d60");
    void sendReply16(ESwdlComResult result) __asm__("FUN_086b4de4");
    void sendReply17(ESwdlComResult result) __asm__("FUN_086b4e68");
    void sendReply18(ESwdlComResult result) __asm__("FUN_086b4eec");
    void sendReply19(ESwdlComResult result) __asm__("FUN_086b4f70");
    void sendReply20(ESwdlComResult result) __asm__("FUN_086b4ff4");
    void sendReply21(ESwdlComResult result) __asm__("FUN_086b5078");
    void sendUpdate0(const CSwdlComEnumA &value, const CSwdlComUpdateState &state) __asm__("FUN_086b50fc");
    void sendUpdate3(const unsigned &value, const CSwdlComUpdateState &state) __asm__("FUN_086b5198");
    void sendUpdate4(const unsigned &value, const CSwdlComUpdateState &state) __asm__("FUN_086b5234");
    void sendUpdate2(const unsigned &value, const CSwdlComUpdateState &state) __asm__("FUN_086b52d0");
    void sendUpdate7(const unsigned &value, const CSwdlComUpdateState &state) __asm__("FUN_086b536c");
    void sendUpdate6(const unsigned &value, const CSwdlComUpdateState &state) __asm__("FUN_086b5408");
    void sendUpdate8(const CSwdlComEnumB &value, const CSwdlComUpdateState &state) __asm__("FUN_086b54a4");
    void sendUpdate9(const unsigned &value, const CSwdlComUpdateState &state) __asm__("FUN_086b5540");
    void sendUpdate10(const unsigned &value, const CSwdlComUpdateState &state) __asm__("FUN_086b55dc");
    void sendRequest5(unsigned value) __asm__("FUN_086b5724");
    void sendRequest6(short value) __asm__("FUN_086b57ac");
    void sendRequest8(unsigned value) __asm__("FUN_086b58c0");
    void sendRequest9(short value) __asm__("FUN_086b5948");
    void sendRequest0(const CCOMStringList &list) __asm__("FUN_086b5b24");
    void sendUpdate5(const CCOMStringList &list, const CSwdlComUpdateState &state) __asm__("FUN_086b5bc8");
    void sendUpdate1(const CCOMStringList &list, const CSwdlComUpdateState &state) __asm__("FUN_086b5c7c");
};

void CSPSwdlDevCtrlCOMProxy::sendReply6(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply6 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply7(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply7 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply4(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply4 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply0(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply0 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply1(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply1 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply2(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply2 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply3(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply3 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply8(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply8 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply9(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply9 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply10(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply10 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply11(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply11 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply15(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply15 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply12(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply12 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply13(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply13 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply14(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply14 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply16(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply16 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply17(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply17 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply18(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply18 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply19(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply19 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply20(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply20 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendReply21(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply21 << result;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendUpdate0(const CSwdlComEnumA &value, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate0 << state << value;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendUpdate3(const unsigned &value, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate3 << state << value;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendUpdate4(const unsigned &value, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate4 << state << value;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendUpdate2(const unsigned &value, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate2 << state << value;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendUpdate7(const unsigned &value, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate7 << state << value;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendUpdate6(const unsigned &value, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate6 << state << value;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendUpdate8(const CSwdlComEnumB &value, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate8 << state << value;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendUpdate9(const unsigned &value, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate9 << state << value;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendUpdate10(const unsigned &value, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate10 << state << value;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendRequest5(unsigned value)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgRequest5 << value;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendRequest6(short value)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgRequest6 << value;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendRequest8(unsigned value)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgRequest8 << value;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendRequest9(short value)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgRequest9 << value;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendRequest0(const CCOMStringList &list)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgRequest0 << list;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendUpdate5(const CCOMStringList &list, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate5 << state << list;
        message.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::sendUpdate1(const CCOMStringList &list, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate1 << state << list;
        message.send(0);
    }
}
