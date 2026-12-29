/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CNavDatabaseConnection;
class CNavDatabaseRecord;

class CNavDatabaseConnection {
public:
    int m_0[54];
    int (*m_callback)(void *);
    void *m_argument;
};

class CNavDatabaseRecord {
public:
    static void complete216(CNavDatabaseConnection *connection) __asm__("FUN_08eb04d0");
};

int lockDatabase() __asm__("FUN_08e88dc8");
int unlockDatabase() __asm__("FUN_08e88de0");

void CNavDatabaseRecord::complete216(CNavDatabaseConnection *connection)
{
    if (connection) {
        lockDatabase();
        int (*callback)(void *) = connection->m_callback;
        void *argument = connection->m_argument;
        connection->m_callback = 0;
        connection->m_argument = 0;
        unlockDatabase();
        if (callback)
            callback(argument);
    }
}
