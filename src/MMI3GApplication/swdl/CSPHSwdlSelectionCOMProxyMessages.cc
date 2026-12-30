/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CASWDLCheckedSocketStreamC1EP14CCOMConnectioni=0x086be548 _ZN25CASWDLCheckedSocketStreamD1Ev=0x086be5a4 _ZN14CCOMNumberListC1ERKS_=0x0831b288 _ZN14CCOMNumberListD1Ev=0x080728e0 */
#pragma interface
#include "CASWDLCheckedSocketStream.h"

enum ESwdlComResult { SwdlComResultNone };
CCOMStream &operator<<(CCOMStream &stream, const ESwdlComResult &result) __asm__("FUN_0852d0ea");
class CSwdlComUpdateState;
CCOMStream &operator<<(CCOMStream &stream, const CSwdlComUpdateState &state) __asm__("FUN_086b3a0a");
class CSwdlComStructA;
CCOMStream &operator<<(CCOMStream &stream, const CSwdlComStructA &value) __asm__("FUN_087281d8");

enum ECSPHSwdlSelectionCOMProxyMessageId {
    MsgReply24 = 24,
    MsgReply0 = 0,
    MsgReply1 = 1,
    MsgReply6 = 6,
    MsgReply10 = 10,
    MsgReply2 = 2,
    MsgReply3 = 3,
    MsgReply4 = 4,
    MsgReply17 = 17,
    MsgReply5 = 5,
    MsgReply7 = 7,
    MsgReply15 = 15,
    MsgReply8 = 8,
    MsgReply22 = 22,
    MsgReply9 = 9,
    MsgReply20 = 20,
    MsgReply11 = 11,
    MsgReply12 = 12,
    MsgReply13 = 13,
    MsgReply14 = 14,
    MsgReply19 = 19,
    MsgReply18 = 18,
    MsgReply21 = 21,
    MsgReply23 = 23,
    MsgReply25 = 25,
    MsgReply27 = 27,
    MsgReply26 = 26,
    MsgReply16 = 16,
    MsgReply28 = 28,
    MsgReply29 = 29,
    MsgReply30 = 30,
    MsgReply31 = 31,
    MsgUpdate5 = 0xc0000005,
    MsgUpdate3 = 0xc0000003,
    MsgUpdate4 = 0xc0000004,
    MsgUpdate6 = 0xc0000006,
    MsgUpdate7 = 0xc0000007,
    MsgUpdate8 = 0xc0000008,
    MsgUpdate11 = 0xc000000b,
    MsgUpdate9 = 0xc0000009,
    MsgUpdate10 = 0xc000000a,
    MsgUpdate12 = 0xc000000c,
    MsgRequest6 = 0x80000006,
    MsgRequest5 = 0x80000005,
    MsgRequest17 = 0x80000011,
    MsgRequest0 = 0x80000000,
    MsgUpdate2 = 0xc0000002,
    MsgUpdate1 = 0xc0000001,
};
CCOMStream &operator<<(CCOMStream &stream, const ECSPHSwdlSelectionCOMProxyMessageId &id) __asm__("FUN_086b6e76");

class CSPHSwdlSelectionCOMProxyBroker {
public:
    virtual ~CSPHSwdlSelectionCOMProxyBroker();
private:
    int m_4[6];
};

class CSPHSwdlSelectionCOMProxy : public CSPHSwdlSelectionCOMProxyBroker, public CCOMPeer {
public:
    void sendReply24(ESwdlComResult result) __asm__("FUN_086b7878");
    void sendReply0(ESwdlComResult result) __asm__("FUN_086b78fc");
    void sendReply1(ESwdlComResult result) __asm__("FUN_086b7980");
    void sendReply6(ESwdlComResult result) __asm__("FUN_086b7a04");
    void sendReply10(ESwdlComResult result) __asm__("FUN_086b7a88");
    void sendReply2(ESwdlComResult result) __asm__("FUN_086b7b0c");
    void sendReply3(ESwdlComResult result) __asm__("FUN_086b7b90");
    void sendReply4(ESwdlComResult result) __asm__("FUN_086b7c14");
    void sendReply17(ESwdlComResult result) __asm__("FUN_086b7c98");
    void sendReply5(ESwdlComResult result) __asm__("FUN_086b7d1c");
    void sendReply7(ESwdlComResult result) __asm__("FUN_086b7da0");
    void sendReply15(ESwdlComResult result) __asm__("FUN_086b7e24");
    void sendReply8(ESwdlComResult result) __asm__("FUN_086b7ea8");
    void sendReply22(ESwdlComResult result) __asm__("FUN_086b7f2c");
    void sendReply9(ESwdlComResult result) __asm__("FUN_086b7fb0");
    void sendReply20(ESwdlComResult result) __asm__("FUN_086b8034");
    void sendReply11(ESwdlComResult result) __asm__("FUN_086b80b8");
    void sendReply12(ESwdlComResult result) __asm__("FUN_086b813c");
    void sendReply13(ESwdlComResult result) __asm__("FUN_086b81c0");
    void sendReply14(ESwdlComResult result) __asm__("FUN_086b8244");
    void sendReply19(ESwdlComResult result) __asm__("FUN_086b82c8");
    void sendReply18(ESwdlComResult result) __asm__("FUN_086b834c");
    void sendReply21(ESwdlComResult result) __asm__("FUN_086b83d0");
    void sendReply23(ESwdlComResult result) __asm__("FUN_086b8454");
    void sendReply25(ESwdlComResult result) __asm__("FUN_086b84d8");
    void sendReply27(ESwdlComResult result) __asm__("FUN_086b855c");
    void sendReply26(ESwdlComResult result) __asm__("FUN_086b85e0");
    void sendReply16(ESwdlComResult result) __asm__("FUN_086b8664");
    void sendReply28(ESwdlComResult result) __asm__("FUN_086b86e8");
    void sendReply29(ESwdlComResult result) __asm__("FUN_086b876c");
    void sendReply30(ESwdlComResult result) __asm__("FUN_086b87f0");
    void sendReply31(ESwdlComResult result) __asm__("FUN_086b8874");
    void sendUpdate5(const unsigned &value, const CSwdlComUpdateState &state) __asm__("FUN_086b88f8");
    void sendUpdate3(const unsigned &value, const CSwdlComUpdateState &state) __asm__("FUN_086b8994");
    void sendUpdate4(const unsigned &value, const CSwdlComUpdateState &state) __asm__("FUN_086b8a30");
    void sendUpdate6(const unsigned &value, const CSwdlComUpdateState &state) __asm__("FUN_086b8acc");
    void sendUpdate7(const unsigned &value, const CSwdlComUpdateState &state) __asm__("FUN_086b8b68");
    void sendUpdate8(const unsigned &value, const CSwdlComUpdateState &state) __asm__("FUN_086b8c04");
    void sendUpdate11(const CSwdlComStructA &value, const CSwdlComUpdateState &state) __asm__("FUN_086b8ca0");
    void sendUpdate9(const CHBString &text, const CSwdlComUpdateState &state) __asm__("FUN_086b8d3c");
    void sendUpdate10(const CSwdlComStructA &value, const CSwdlComUpdateState &state) __asm__("FUN_086b8dd4");
    void sendUpdate12(const bool &flag, const CSwdlComUpdateState &state) __asm__("FUN_086b8e70");
    void sendRequest6(unsigned value) __asm__("FUN_086b902c");
    void sendRequest5(unsigned value) __asm__("FUN_086b91c8");
    void sendRequest17(const CCOMNumberList &list) __asm__("FUN_086b96fc");
    void sendRequest0(const CCOMNumberList &list) __asm__("FUN_086b97a0");
    void sendUpdate2(const CCOMNumberList &list, const CSwdlComUpdateState &state) __asm__("FUN_086b9844");
    void sendUpdate1(const CCOMNumberList &list, const CSwdlComUpdateState &state) __asm__("FUN_086b98f8");
};

void CSPHSwdlSelectionCOMProxy::sendReply24(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply24 << result;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendReply0(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply1(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply6(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply10(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply2(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply3(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply4(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply17(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply5(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply5 << result;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendReply7(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply15(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply8(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply22(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply22 << result;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendReply9(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply20(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply11(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply12(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply13(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply14(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply19(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply18(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply21(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply23(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply23 << result;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendReply25(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply25 << result;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendReply27(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply27 << result;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendReply26(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply26 << result;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendReply16(ESwdlComResult result)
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

void CSPHSwdlSelectionCOMProxy::sendReply28(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply28 << result;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendReply29(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply29 << result;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendReply30(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply30 << result;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendReply31(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply31 << result;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendUpdate5(const unsigned &value, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate5 << state << value;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendUpdate3(const unsigned &value, const CSwdlComUpdateState &state)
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

void CSPHSwdlSelectionCOMProxy::sendUpdate4(const unsigned &value, const CSwdlComUpdateState &state)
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

void CSPHSwdlSelectionCOMProxy::sendUpdate6(const unsigned &value, const CSwdlComUpdateState &state)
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

void CSPHSwdlSelectionCOMProxy::sendUpdate7(const unsigned &value, const CSwdlComUpdateState &state)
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

void CSPHSwdlSelectionCOMProxy::sendUpdate8(const unsigned &value, const CSwdlComUpdateState &state)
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

void CSPHSwdlSelectionCOMProxy::sendUpdate11(const CSwdlComStructA &value, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate11 << state << value;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendUpdate9(const CHBString &text, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate9 << state << text;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendUpdate10(const CSwdlComStructA &value, const CSwdlComUpdateState &state)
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

void CSPHSwdlSelectionCOMProxy::sendUpdate12(const bool &flag, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate12 << state << flag;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendRequest6(unsigned value)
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

void CSPHSwdlSelectionCOMProxy::sendRequest5(unsigned value)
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

void CSPHSwdlSelectionCOMProxy::sendRequest17(const CCOMNumberList &list)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgRequest17 << list;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendRequest0(const CCOMNumberList &list)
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

void CSPHSwdlSelectionCOMProxy::sendUpdate2(const CCOMNumberList &list, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate2 << state << list;
        message.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::sendUpdate1(const CCOMNumberList &list, const CSwdlComUpdateState &state)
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
