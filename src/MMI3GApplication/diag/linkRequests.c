/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct TransportClass;
struct Transport;

struct TransportClass {
    char m_pad0[8];
    void (*m_send)();
};

struct Transport {
    struct TransportClass *m_class;
};

struct Link {
    struct Transport *m_transport;
};

struct Diagnosis {
    char m_pad0[12];
    void *m_session;
};

struct Block {
    char m_pad0[4];
    unsigned char m_id;
    unsigned char m_instance;
};

struct Client {
    char m_pad0[20];
    void *m_proxy;
};

extern char phoneFile[] __asm__("s_09952550");
extern char deviceFile[] __asm__("s_099706f4");

int hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int addPhoneListener(void *proxy, int kind, void *listener) __asm__("FUN_0846f948");
int removePhoneListener(void *proxy, int kind, void *listener) __asm__("FUN_0846f95c");
void updateLevels(void) __asm__("FUN_08fd50f8");
void sendLevel(void *session, int level, int value) __asm__("FUN_08fd95cc");
int isAccepted(struct Link *link, int block, int instance, int function, int operation, int size, int isRequest) __asm__("FUN_08fd87d4");
int addDeviceListener(void *proxy, int kind, void *listener) __asm__("FUN_084d799c");
int removeDeviceListener(void *proxy, int kind, void *listener) __asm__("FUN_084d79b0");
int findBlock(unsigned char id, unsigned instance, void *device, int option) __asm__("FUN_08fe5d94");

int setPhoneListener(struct Client *client, int kind, int isActive) __asm__("FUN_08fb8148");
void setLevel(struct Diagnosis *diagnosis, int level, int value) __asm__("FUN_08fd3724");
int sendStatus(struct Link *link, int block, int instance, int function, void *data, int size) __asm__("FUN_08fd8be0");
int sendGet(struct Link *link, int block, int instance, int function, void *data, int size) __asm__("FUN_08fd8ce8");
int sendSetGet(struct Link *link, int block, int instance, int function, void *data, int size) __asm__("FUN_08fd8d68");
int sendIncrement(struct Link *link, int block, int instance, int function, void *data, int size, int isSilent) __asm__("FUN_08fd8f44");
int sendStart(struct Link *link, int block, int instance, int function, void *data, int timeout, int size) __asm__("FUN_08fd8fd0");
int sendSet(struct Link *link, int block, int instance, int function, void *data, int size, int timeout) __asm__("FUN_08fd9050");
int setDeviceListener(struct Client *client, int kind, int isActive) __asm__("FUN_08fe0e8c");
int getBlock(struct Block *block, int unused, void *device) __asm__("FUN_08fe5e78");

int setPhoneListener(struct Client *client, int kind, int isActive)
{
    if (!client->m_proxy)
        return hbAssertFailed(73, phoneFile);
    if (isActive)
        return addPhoneListener(client->m_proxy, kind, client);
    return removePhoneListener(client->m_proxy, kind, client);
}

void setLevel(struct Diagnosis *diagnosis, int level, int value)
{
    updateLevels();
    if (diagnosis->m_session)
        sendLevel(diagnosis->m_session, level, value);
}

int sendStatus(struct Link *link, int block, int instance, int function, void *data, int size)
{
    if (size && isAccepted(link, block, instance, function, 8, size, 1))
        return 0;
    if (link->m_transport)
        link->m_transport->m_class->m_send(link->m_transport, 8, block, instance, (short)function, data, -2);
    return 1;
}

int sendGet(struct Link *link, int block, int instance, int function, void *data, int size)
{
    if (!isAccepted(link, block, instance, function, 6, size, 0))
        return 0;
    if (link->m_transport)
        link->m_transport->m_class->m_send(link->m_transport, 6, block, instance, (short)function, data, -2);
    return 1;
}

int sendSetGet(struct Link *link, int block, int instance, int function, void *data, int size)
{
    if (!isAccepted(link, block, instance, function, 5, size, 1))
        return 0;
    if (link->m_transport)
        link->m_transport->m_class->m_send(link->m_transport, 5, block, instance, (short)function, data, -2);
    return 1;
}

int sendIncrement(struct Link *link, int block, int instance, int function, void *data, int size, int isSilent)
{
    if (!isAccepted(link, block, instance, function, 10, size, 1))
        return 0;
    if (link->m_transport && !isSilent)
        link->m_transport->m_class->m_send(link->m_transport, 10, block, instance, (short)function, data, -2);
    return 1;
}

int sendStart(struct Link *link, int block, int instance, int function, void *data, int timeout, int size)
{
    if (isAccepted(link, block, instance, function, 2, size, 0) && link->m_transport)
        link->m_transport->m_class->m_send(link->m_transport, 2, block, instance, (short)function, data, timeout);
    return 1;
}

int sendSet(struct Link *link, int block, int instance, int function, void *data, int size, int timeout)
{
    if (size && !isAccepted(link, block, instance, function, 1, size, 1))
        return 0;
    if (link->m_transport)
        link->m_transport->m_class->m_send(link->m_transport, 1, block, instance, (short)function, data, timeout);
    return 1;
}

int setDeviceListener(struct Client *client, int kind, int isActive)
{
    if (!client->m_proxy)
        return hbAssertFailed(73, deviceFile);
    if (isActive)
        return addDeviceListener(client->m_proxy, kind, client);
    return removeDeviceListener(client->m_proxy, kind, client);
}

int getBlock(struct Block *block, int unused, void *device)
{
    return findBlock(block->m_id, block->m_instance, device, 0);
}
