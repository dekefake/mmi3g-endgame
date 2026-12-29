/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

struct Entry {
    int m_kind;
    char m_pad4[56];
    char m_stream[4];
};

struct Ring {
    void *m_reader;
    void *m_data;
    int m_size;
    void *m_storage;
};

struct Car {
    char m_pad0[44];
    char m_position[92];
    char m_updateTimer[4];
    char m_pad8c[24];
    int m_isChanged;
    int m_isActive;
    void *m_target;
};

extern char positionFile[] __asm__("s_09832544");
extern char eventFile[] __asm__("s_0985bd50");
extern char ringFile[] __asm__("s_0986be30");

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void startTimer(void *timer, int first, int interval) __asm__("FUN_08094afc");
void postPosition(void *target, int kind, char *position) __asm__("FUN_08c861c4");
int writeStream(char *stream, int value) __asm__("FUN_0807d6b4");

void activatePosition(struct Car *car) __asm__("FUN_08d207a8");
int writeEntry(struct Entry *entry, int value) __asm__("FUN_08df5758");
void constructReader(struct Ring *ring, void *reader, void *data) __asm__("FUN_08e45f30");
void constructWriter(struct Ring *ring, int size, void *storage) __asm__("FUN_08e45f64");

void activatePosition(struct Car *car)
{
    car->m_isActive = 1;
    if (!car->m_target) {
        hbAssertFailed(207, positionFile);
    } else {
        startTimer(car->m_updateTimer, 1000, -1);
        if (car->m_isChanged) {
            postPosition(car->m_target, 0xC0000001, car->m_position);
            car->m_isChanged = 0;
        }
    }
}

int writeEntry(struct Entry *entry, int value)
{
    if (entry->m_kind != 5)
        hbAssertFailed(232, eventFile);
    return writeStream(entry->m_stream, value);
}

void constructReader(struct Ring *ring, void *reader, void *data)
{
    ring->m_reader = reader;
    ring->m_data = data;
    ring->m_size = 0;
    ring->m_storage = 0;
    if (!data)
        hbAssertFailed(67, ringFile);
}

void constructWriter(struct Ring *ring, int size, void *storage)
{
    ring->m_reader = 0;
    ring->m_data = 0;
    ring->m_size = size;
    ring->m_storage = storage;
    if (!storage)
        hbAssertFailed(85, ringFile);
}
