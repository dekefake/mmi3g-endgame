/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SMostConnection {
    int m_0[5];
    int m_isOpen;
};

SMostConnection *mostConnection() __asm__("FUN_081fcbac");
SMostConnection *maneuverConnection() __asm__("FUN_081fcbc8");
int sendMost(SMostConnection *connection, const void *message, int size, int flags) __asm__("FUN_08ea1938");

int sendRouteMessage(void *sender, const void *message) __asm__("FUN_082d1ed0");
int sendManeuverMessage(void *sender, const void *message) __asm__("FUN_082d1f18");

int sendRouteMessage(void *, const void *message)
{
    int isSent = 1;
    SMostConnection *connection = mostConnection();
    if (connection && connection->m_isOpen)
        sendMost(connection, message, 2064, 0);
    else
        isSent = 0;
    return isSent;
}

int sendManeuverMessage(void *, const void *message)
{
    int isSent = 1;
    SMostConnection *connection = maneuverConnection();
    if (connection && connection->m_isOpen)
        sendMost(connection, message, 280, 0);
    else
        isSent = 0;
    return isSent;
}
