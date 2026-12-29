/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CBTTaskConnectService;
class CHBDmsSqlClientTransaction;
class CHBThreadAddress;
class CHBTimer;
class CHBTraceCommand;
class CHBTraceCommandItem;
class CHBTraceCommandItem2;
class CReconnectListHandler;
class CSGBluetoothName;
class CSGTelDevSWUpdate;
class CSuppServiceState;
class CSuppServiceStateCount;

class CHBThreadAddress {
public:
    bool operator<(const CHBThreadAddress &other) const __asm__("FUN_080726c4");
    bool isEqual(CHBThreadAddress *other) __asm__("FUN_08073d74");

    int m_0;
    unsigned short m_4;
};

class CHBTraceCommand {
public:
    unsigned char hasParameters() const __asm__("FUN_0807c100");
    unsigned char resultCount() const __asm__("FUN_0807c11a");

    int m_0[3];
    CHBTraceCommandItem *m_12;
    CHBTraceCommandItem2 *m_16;
};

class CHBTraceCommandItem {
public:
    int m_0;
};

class CHBTraceCommandItem2 {
public:
    int m_0;
};

class CHBTimer {
public:
    bool operator==(const CHBTimer &other) const __asm__("FUN_080949b0");
};

class CSGTelDevSWUpdate {
public:
    int vf2c(int value2, int value) __asm__("FUN_084bbc54");
};

class CBTTaskConnectService {
public:
    int vf1c() __asm__("FUN_08802b4c");

    int m_0[12];
    int m_48;
};

class CReconnectListHandler {
public:
    int isFirstReconnectStage() __asm__("FUN_088096e0");
    int isFirstReconnectAttempt() __asm__("FUN_088096f8");

    int m_0[21];
    unsigned m_84;
};

class CSuppServiceStateCount {
public:
    int value() const { return m_value; }

    int m_value;
};

class CSuppServiceState {
public:
    int isInProgress() __asm__("FUN_089838ac");

    int m_0[27];
    CSuppServiceStateCount m_108;
};

class CHBDmsSqlClientTransaction {
public:
    int isFinished() __asm__("FUN_08f61b24");

    int m_0[32];
    int m_128;
};

class CSGBluetoothName {
public:
    int equals(const CSGBluetoothName &other) const __asm__("FUN_08f6ee44");

    int m_0;
};

bool CHBThreadAddress::operator<(const CHBThreadAddress &other) const
{
    return m_4 != other.m_4 ? (m_4 > other.m_4) : (m_0 > other.m_0);
}

bool CHBThreadAddress::isEqual(CHBThreadAddress *other)
{
    return m_4 != other->m_4 ? (m_4 > other->m_4) : (m_0 > other->m_0);
}

unsigned char CHBTraceCommand::hasParameters() const
{
    return !m_12 ? 0 : (unsigned char)m_12->m_0;
}

unsigned char CHBTraceCommand::resultCount() const
{
    return !m_16 ? 0 : (unsigned char)m_16->m_0;
}

bool CHBTimer::operator==(const CHBTimer &other) const
{
    return &other == this;
}

int CSGTelDevSWUpdate::vf2c(int value2, int value)
{
    return !value ? value2 : 4;
}

int CBTTaskConnectService::vf1c()
{
    return m_48 ? 190000 : 95000;
}

int CReconnectListHandler::isFirstReconnectStage()
{
    return 1 >= m_84;
}

int CReconnectListHandler::isFirstReconnectAttempt()
{
    return !m_84;
}

int CSuppServiceState::isInProgress()
{
    return m_108.value();
}

int CHBDmsSqlClientTransaction::isFinished()
{
    return m_128 == 1;
}

int CSGBluetoothName::equals(const CSGBluetoothName &other) const
{
    return m_0 == other.m_0;
}
