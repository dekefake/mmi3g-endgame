/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct StreamClass;
struct ParkingClass;
struct Parking;
struct ServiceClass;
struct Service;

struct Trace {
    int m_module;
};

struct Device {
    char m_pad0[20];
    void *m_object;
    int m_isPresent;
    int m_isReady;
    char m_pad20[20];
    void *m_seat;
};

struct Lamp {
    char m_pad0[20];
    int m_isReady;
    void *m_object;
};

struct StreamClass {
    char m_pad0[20];
    int (*m_write)();
};

struct Stream {
    struct StreamClass *m_class;
};

struct Register {
    char m_pad0[68];
    char m_value;
    char m_pad45[7];
    char m_payload[4];
    struct Stream m_stream;
};

struct State {
    char m_pad0[32];
    int m_isKnown;
};

struct ParkingClass {
    char m_pad0[60];
    void (*m_cancel)();
};

struct Parking {
    struct ParkingClass *m_class;
};

struct ParkingControl {
    char m_pad0[320];
    struct Parking *m_parking;
};

struct Timers {
    char m_pad0[592];
    void *m_shortTimer;
    void *m_longTimer;
};

struct ServiceClass {
    char m_pad0[64];
    void (*m_request)();
};

struct Service {
    struct ServiceClass *m_class;
};

struct Client {
    char m_pad0[396];
    struct Service *m_service;
};

struct Level {
    int m_mask;
};

struct Fan {
    int m_step;
};

struct Telephone {
    char m_pad0[20];
    void *m_device;
};

extern char traceParking[] __asm__("d_09cfeba4");
extern char textCancel[] __asm__("s_09677e50");
extern char traceLongTimer[] __asm__("d_09cff024");
extern char traceShortTimer[] __asm__("d_09cff030");
extern char traceRequest[] __asm__("d_09cff150");

void *deviceObject(void *device) __asm__("FUN_0850a0dc");
int setDialEntry(void *object, int entry) __asm__("FUN_08409428");
int clearDialEntry(void *object) __asm__("FUN_08508798");
int commitObject(void *object) __asm__("FUN_08c6d43a");
int checkSeat(struct Device *device) __asm__("FUN_0884321c");
void *seatObject(void *seat) __asm__("FUN_091f3642");
int setSeatPosition(void *object, int value) __asm__("FUN_0884236c");
int sendObject(void *object, int option) __asm__("FUN_08c5ae20");
int setSeatHeating(void *object, int value) __asm__("FUN_088424f0");
int setSeatVentilation(void *object, int value) __asm__("FUN_08842430");
void *volumeObject(void *object) __asm__("FUN_091e43c6");
int setVolumeStep(void *object, unsigned char step) __asm__("FUN_08847b60");
int sendProperty(void *object, int option, int property) __asm__("FUN_08c5c738");
char *volumeProperties(void *object) __asm__("FUN_091e43b4");
int setFanStep(void *object, unsigned char step) __asm__("FUN_08848978");
int isPropertyLocked(const char *property) __asm__("FUN_0809d03c");
void clearPayload(char *payload) __asm__("FUN_0807a1cc");
int readState(struct State *state) __asm__("FUN_0885a3a8");
void traceEnter(struct Trace *trace, void *module) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
void traceLog(struct Trace *trace, const char *format, ...) __asm__("FUN_08079ddc");
int isLampChanged(struct Lamp *lamp) __asm__("FUN_0886ead4");
void *lampObject(void *object) __asm__("FUN_091e44ca");
int setLamp(void *object, int value) __asm__("FUN_0886e8a4");
int isDimmerChanged(struct Lamp *lamp) __asm__("FUN_0886eae8");
void *dimmerObject(void *object) __asm__("FUN_091e44f2");
int setDimmer(void *object, int value) __asm__("FUN_0886ea5c");
int readLevels(void *levels) __asm__("FUN_08870304");
void startTimer(void *timer, int first, int interval) __asm__("FUN_08094afc");

int updateDialEntry(struct Telephone *telephone, int entry) __asm__("FUN_084094f0");
int moveSeat(struct Device *device, int value) __asm__("FUN_0884332c");
int heatSeat(struct Device *device, int value) __asm__("FUN_088435f8");
int ventilateSeat(struct Device *device, int value) __asm__("FUN_08843654");
int changeVolume(struct Device *device, int step) __asm__("FUN_088499f4");
int changeFan(struct Device *device, const struct Fan *fan) __asm__("FUN_0884d3b4");
int writeRegister(struct Register *reg, int value) __asm__("FUN_08854d1c");
int isStateReady(struct State *state) __asm__("FUN_0885a420");
void requestParkingCancel(struct ParkingControl *control, const int *service, const int *source) __asm__("FUN_0886b9a0");
int switchLamp(struct Lamp *lamp) __asm__("FUN_0886f628");
int switchDimmer(struct Lamp *lamp) __asm__("FUN_0886f688");
int hasLevel(void *levels, const struct Level *level) __asm__("FUN_0887038c");
void startLongTimer(struct Timers *timers, int delay) __asm__("FUN_08872a14");
void startShortTimer(struct Timers *timers, int delay) __asm__("FUN_08872a64");
void requestService(struct Client *client, int request) __asm__("FUN_08875af8");

int updateDialEntry(struct Telephone *telephone, int entry)
{
    setDialEntry(deviceObject(telephone->m_device), entry);
    clearDialEntry(deviceObject(telephone->m_device));
    return commitObject(deviceObject(telephone->m_device));
}

int moveSeat(struct Device *device, int value)
{
    int result = checkSeat(device);
    if (result == 1) {
        setSeatPosition(seatObject(device->m_seat), value);
        return sendObject(seatObject(device->m_seat), 0);
    }
    return result;
}

int heatSeat(struct Device *device, int value)
{
    int result = checkSeat(device);
    if (result == 1) {
        setSeatHeating(seatObject(device->m_seat), value);
        return sendObject(seatObject(device->m_seat), 0);
    }
    return result;
}

int ventilateSeat(struct Device *device, int value)
{
    int result = checkSeat(device);
    if (result == 1) {
        setSeatVentilation(seatObject(device->m_seat), value);
        return sendObject(seatObject(device->m_seat), 0);
    }
    return result;
}

int changeVolume(struct Device *device, int step)
{
    if (device->m_isPresent != 1)
        return device->m_isPresent;
    if (device->m_isReady != 1)
        return device->m_isReady;
    setVolumeStep(volumeObject(device->m_object), step + 6);
    return sendProperty(volumeObject(device->m_object), 0, 6);
}

int changeFan(struct Device *device, const struct Fan *fan)
{
    int result = device->m_isPresent;
    if (result == 1) {
        result = device->m_isReady;
        if (result == 1) {
            result = (unsigned char)isPropertyLocked(volumeProperties(device->m_object) + 496);
            if (!result) {
                setFanStep(volumeObject(device->m_object), fan->m_step);
                return sendProperty(volumeObject(device->m_object), 0, 47);
            }
        }
    }
    return result;
}

int writeRegister(struct Register *reg, int value)
{
    struct Stream *stream;
    clearPayload(reg->m_payload);
    reg->m_value = value;
    stream = &reg->m_stream;
    return stream->m_class->m_write(stream, &reg->m_value, value) == value;
}

int isStateReady(struct State *state)
{
    if (!state->m_isKnown)
        return 0;
    return readState(state) == 3;
}

void requestParkingCancel(struct ParkingControl *control, const int *service, const int *source)
{
    struct Trace trace;
    traceEnter(&trace, traceParking);
    traceLog(&trace, textCancel, *service, *source);
    control->m_parking->m_class->m_cancel(control->m_parking, service, source);
    traceLeave(&trace);
}

int switchLamp(struct Lamp *lamp)
{
    int result = lamp->m_isReady;
    if (result == 1) {
        result = isLampChanged(lamp);
        if (result) {
            setLamp(lampObject(lamp->m_object), 2);
            return sendProperty(lampObject(lamp->m_object), 0, 5);
        }
    }
    return result;
}

int switchDimmer(struct Lamp *lamp)
{
    int result = lamp->m_isReady;
    if (result == 1) {
        result = isDimmerChanged(lamp);
        if (result) {
            setDimmer(dimmerObject(lamp->m_object), 2);
            return sendProperty(dimmerObject(lamp->m_object), 0, 7);
        }
    }
    return result;
}

int hasLevel(void *levels, const struct Level *level)
{
    return (readLevels(levels) & level->m_mask) != 0;
}

void startLongTimer(struct Timers *timers, int delay)
{
    struct Trace trace;
    traceEnter(&trace, traceLongTimer);
    if (delay)
        startTimer(timers->m_longTimer, delay, -1);
    traceLeave(&trace);
}

void startShortTimer(struct Timers *timers, int delay)
{
    struct Trace trace;
    traceEnter(&trace, traceShortTimer);
    if (delay)
        startTimer(timers->m_shortTimer, delay, -1);
    traceLeave(&trace);
}

void requestService(struct Client *client, int request)
{
    struct Trace trace;
    traceEnter(&trace, traceRequest);
    client->m_service->m_class->m_request(client->m_service, request);
    traceLeave(&trace);
}
