/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fcheck-new -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: strlen=0x0804cc08 _ZN14CGuidedTourRefC1EP13CGtmDirectory=0x08230fa0 _ZN14CGuidedTourRefD1Ev=0x08230ffc */
#pragma interface
#include "CNavTrace.h"

extern "C" unsigned int strlen(const char *text);

extern const CNavTraceChannel warningTrace __asm__("d_09bde0d4");
extern const char s_deleteRequest[] __asm__("s_09424ab8");
extern const char s_deleteCount[] __asm__("s_09424ad8");
extern const char s_deleteTour[] __asm__("s_09424b14");
extern const char s_tourFile[] __asm__("s_09424b34");
extern const char s_deleted[] __asm__("s_09424b44");
extern const char s_cannotDelete[] __asm__("s_09424b6c");
extern const char s_deleteNotFound[] __asm__("s_09424ba8");
extern const char s_readFailed[] __asm__("s_09424bd8");
extern const char s_deleteResult[] __asm__("s_09424c10");

struct CTourListRequest {
    int m_size;
    char m_data[4];
};

struct CTourListReply {
    unsigned int m_size;
    char m_data[4];
};

int readStream(const char *data, int size, const char **next, unsigned int *value) __asm__("FUN_08e9dd04");
int writeStream(char *data, int size, char **next, unsigned int value) __asm__("FUN_08e9d578");

class CGtmDirectory {
private:
    int m_values[2070];
};

class CGuidedTourRef {
public:
    CGuidedTourRef(CGtmDirectory *directory);
    ~CGuidedTourRef();
    void select(int id, int mode) __asm__("FUN_08231170");
    int getIdentifier() __asm__("FUN_0822fc1a");
    int import() __asm__("FUN_08231018");
    int remove(char *path, unsigned int size) __asm__("FUN_08231060");
    const char *getPath() __asm__("FUN_0822fc6a");

private:
    int m_values[790];
};

class CGtmTourSource {
public:
    void clear() __asm__("FUN_082338f4");
    void open(const CGuidedTourRef *tour) __asm__("FUN_08233b9c");
};

class CGtmManager {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void update();
    int deleteTours(const CTourListRequest *request, CTourListReply *reply) __asm__("FUN_0822fec0");

private:
    int m_values[271];
    CGtmDirectory m_directory;
    int m_values2[4657];
    int m_isChanged;
    int m_values3[4000];
    CGtmTourSource m_source;
    int m_values4[53021];
    unsigned int m_deletedCount;
    int m_deletedTours[10];
    int m_isDeleted;
};

int CGtmManager::deleteTours(const CTourListRequest *request, CTourListReply *reply)
{
    register CTourListReply *answer __asm__("r13") = reply;
    __asm__("" : "+r"(answer));
    unsigned int none = ((int)request & 2) >> 2;
    navTrace(guidedTourTrace, s_deleteRequest);
    update();
    unsigned int count = 0;
    int size = request->m_size;
    const char *data = request->m_data;
    unsigned int room;
    unsigned int i;
    char *result = answer->m_data;
    room = answer->m_size;
    readStream(data, size, &data, &count);
    register char *to __asm__("r11") = result + 4;
    answer->m_size = 4;
    m_isDeleted = none;
    m_deletedCount = none;
    navTrace(guidedTourTrace, s_deleteCount, count);
    i = 0;
    if (none < count) {
        do {
            unsigned int id = 0;
            if (readStream(data, size, &data, &id)) {
                size -= 4;
                navTrace(guidedTourTrace, s_deleteTour, id);
                CGuidedTourRef tour(&m_directory);
                tour.select(id, 0);
                if (tour.getIdentifier() == id) {
                    unsigned int length = strlen(tour.getPath()) - strlen(s_tourFile);
                    if (answer->m_size + length < room) {
                        if (tour.remove(to, room - answer->m_size)) {
                            navTrace(guidedTourTrace, s_deleted, to);
                            to += length;
                            answer->m_size += length;
                            m_deletedTours[m_deletedCount++] = id;
                            m_isDeleted = 1;
                        } else {
                            navTrace(warningTrace, s_cannotDelete, tour.getPath());
                        }
                    }
                } else {
                    navTrace(warningTrace, s_deleteNotFound, id);
                }
            } else {
                navTrace(warningTrace, s_readFailed);
                i = count;
            }
            i++;
        } while (i < count);
    }
    if (!count) {
        m_isDeleted = 1;
        m_deletedCount = 0;
    }
    char *next = 0;
    writeStream(result, 4, &next, m_deletedCount);
    m_isChanged = 1;
    navTrace(guidedTourTrace, s_deleteResult);
    return 1;
}
