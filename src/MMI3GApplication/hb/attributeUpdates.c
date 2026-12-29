/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

struct Update {
    char m_pad0[56];
    char m_value[4];
};

struct ByteUpdate {
    char m_pad0[56];
    char m_value;
};

struct ByteStub {
    char m_pad0[16];
    char m_requests[4];
    char m_pad14[88];
    char m_value;
    char m_pad6d[3];
    int m_state;
};

struct Stub4 {
    char m_pad0[16];
    char m_requests[4];
    char m_pad14[88];
    char m_value[4];
    int m_state;
};

struct Stub8 {
    char m_pad0[16];
    char m_requests[4];
    char m_pad14[88];
    char m_value[4];
    char m_pad70[4];
    int m_state;
};

struct Stub16 {
    char m_pad0[16];
    char m_requests[4];
    char m_pad14[88];
    char m_value[4];
    char m_pad70[12];
    int m_state;
};

struct Stub24 {
    char m_pad0[16];
    char m_requests[4];
    char m_pad14[88];
    char m_value[4];
    char m_pad70[20];
    int m_state;
};

struct Stub32 {
    char m_pad0[16];
    char m_requests[4];
    char m_pad14[88];
    char m_value[4];
    char m_pad70[28];
    int m_state;
};

int nextRequest(void) __asm__("FUN_0806ee48");
int requestAt(void *requests, int index) __asm__("FUN_08060c80");
void sendUpdate(void *stub, int request, void *update) __asm__("FUN_0806ed8c");
struct Update *createDmsViewUpdate(void *stub, int request) __asm__("FUN_0832d58c");
int assignDmsView(void *target, const void *source) __asm__("FUN_0832cfd4");
struct Update *createCopyStateUpdate(void *stub, int request) __asm__("FUN_08442348");
int assignCopyState(void *target, const void *source) __asm__("FUN_08f6c4fe");
struct Update *createDeviceListUpdate(void *stub, int request) __asm__("FUN_0845055c");
int assignDeviceList(void *target, const void *source) __asm__("FUN_0844f830");
struct Update *createPhoneBookUpdate(void *stub, int request) __asm__("FUN_08469c10");
int assignPhoneBook(void *target, const void *source) __asm__("FUN_08469dd8");
struct Update *createCallStateUpdate(void *stub, int request) __asm__("FUN_0847aad4");
int assignCallState(void *target, const void *source) __asm__("FUN_0847acac");
struct Update *createDeviceStatusUpdate(void *stub, int request) __asm__("FUN_084caf84");
int assignDeviceStatus(void *target, const void *source) __asm__("FUN_08f7bb24");
struct ByteUpdate *createByteUpdate(void *stub, int request) __asm__("FUN_084db27c");
struct Update *createNameUpdate(void *stub, int request) __asm__("FUN_0871fcec");
int assignText(void *target, const void *source) __asm__("FUN_080641d0");
struct Update *createAddressUpdate(void *stub, int request) __asm__("FUN_089cb0dc");
struct Update *createTitleUpdate(void *stub, int request) __asm__("FUN_089ede7c");
struct Update *createDriveListUpdate(void *stub, int request) __asm__("FUN_09180da4");
int assignDriveList(void *target, const void *source) __asm__("FUN_08444368");
int isValueEqual(void *current, const void *value) __asm__("FUN_08f7bb40");

void updateDmsView(struct Stub8 *stub, int kind) __asm__("FUN_0832d90c");
void updateCopyState(struct Stub32 *stub, int kind) __asm__("FUN_08442424");
void updateDeviceList(struct Stub8 *stub, int kind) __asm__("FUN_08450da8");
void updatePhoneBook(struct Stub24 *stub, int kind) __asm__("FUN_08469f64");
void updateCallState(struct Stub16 *stub, int kind) __asm__("FUN_0847ad8c");
void updateDeviceStatus(struct Stub8 *stub, int kind) __asm__("FUN_084cb230");
void updateByte(struct ByteStub *stub, int kind) __asm__("FUN_084db518");
void updateName(struct Stub4 *stub, int kind) __asm__("FUN_087207e0");
void updateAddress(struct Stub4 *stub, int kind) __asm__("FUN_089cb320");
void updateTitle(struct Stub4 *stub, int kind) __asm__("FUN_089ee094");
void updateDriveList(struct Stub16 *stub, int kind) __asm__("FUN_09180f90");
void setDeviceStatus(struct Stub8 *stub, const void *value) __asm__("FUN_084cb2b4");

void updateDmsView(struct Stub8 *stub, int kind)
{
    int request;
    if (kind == 0xC0000000) {
        stub->m_state = 2;
        request = nextRequest();
        if (request >= 0) {
            struct Update *update = createDmsViewUpdate(stub, requestAt(stub->m_requests, request));
            assignDmsView(update->m_value, stub->m_value);
            sendUpdate(stub, request, update);
        }
    }
}

void updateCopyState(struct Stub32 *stub, int kind)
{
    int request;
    if (kind == 0xC0000000) {
        stub->m_state = 2;
        request = nextRequest();
        if (request >= 0) {
            struct Update *update = createCopyStateUpdate(stub, requestAt(stub->m_requests, request));
            assignCopyState(update->m_value, stub->m_value);
            sendUpdate(stub, request, update);
        }
    }
}

void updateDeviceList(struct Stub8 *stub, int kind)
{
    int request;
    if (kind == 0xC0000000) {
        stub->m_state = 2;
        request = nextRequest();
        if (request >= 0) {
            struct Update *update = createDeviceListUpdate(stub, requestAt(stub->m_requests, request));
            assignDeviceList(update->m_value, stub->m_value);
            sendUpdate(stub, request, update);
        }
    }
}

void updatePhoneBook(struct Stub24 *stub, int kind)
{
    int request;
    if (kind == 0xC0000000) {
        stub->m_state = 2;
        request = nextRequest();
        if (request >= 0) {
            struct Update *update = createPhoneBookUpdate(stub, requestAt(stub->m_requests, request));
            assignPhoneBook(update->m_value, stub->m_value);
            sendUpdate(stub, request, update);
        }
    }
}

void updateCallState(struct Stub16 *stub, int kind)
{
    int request;
    if (kind == 0xC0000000) {
        stub->m_state = 2;
        request = nextRequest();
        if (request >= 0) {
            struct Update *update = createCallStateUpdate(stub, requestAt(stub->m_requests, request));
            assignCallState(update->m_value, stub->m_value);
            sendUpdate(stub, request, update);
        }
    }
}

void updateDeviceStatus(struct Stub8 *stub, int kind)
{
    int request;
    if (kind == 0xC0000000) {
        stub->m_state = 2;
        request = nextRequest();
        if (request >= 0) {
            struct Update *update = createDeviceStatusUpdate(stub, requestAt(stub->m_requests, request));
            assignDeviceStatus(update->m_value, stub->m_value);
            sendUpdate(stub, request, update);
        }
    }
}

void updateByte(struct ByteStub *stub, int kind)
{
    int request;
    if (kind == 0xC0000000) {
        stub->m_state = 2;
        request = nextRequest();
        if (request >= 0) {
            struct ByteUpdate *update = createByteUpdate(stub, requestAt(stub->m_requests, request));
            update->m_value = stub->m_value;
            sendUpdate(stub, request, update);
        }
    }
}

void updateName(struct Stub4 *stub, int kind)
{
    int request;
    if (kind == 0xC0000000) {
        stub->m_state = 2;
        request = nextRequest();
        if (request >= 0) {
            struct Update *update = createNameUpdate(stub, requestAt(stub->m_requests, request));
            assignText(update->m_value, stub->m_value);
            sendUpdate(stub, request, update);
        }
    }
}

void updateAddress(struct Stub4 *stub, int kind)
{
    int request;
    if (kind == 0xC0000000) {
        stub->m_state = 2;
        request = nextRequest();
        if (request >= 0) {
            struct Update *update = createAddressUpdate(stub, requestAt(stub->m_requests, request));
            assignText(update->m_value, stub->m_value);
            sendUpdate(stub, request, update);
        }
    }
}

void updateTitle(struct Stub4 *stub, int kind)
{
    int request;
    if (kind == 0xC0000000) {
        stub->m_state = 2;
        request = nextRequest();
        if (request >= 0) {
            struct Update *update = createTitleUpdate(stub, requestAt(stub->m_requests, request));
            assignText(update->m_value, stub->m_value);
            sendUpdate(stub, request, update);
        }
    }
}

void updateDriveList(struct Stub16 *stub, int kind)
{
    int request;
    if (kind == 0xC0000000) {
        stub->m_state = 2;
        request = nextRequest();
        if (request >= 0) {
            struct Update *update = createDriveListUpdate(stub, requestAt(stub->m_requests, request));
            assignDriveList(update->m_value, stub->m_value);
            sendUpdate(stub, request, update);
        }
    }
}

void setDeviceStatus(struct Stub8 *stub, const void *value)
{
    if (stub->m_state == 2 && isValueEqual(stub->m_value, value))
        return;
    assignDeviceStatus(stub->m_value, value);
    updateDeviceStatus(stub, 0xC0000000);
}
