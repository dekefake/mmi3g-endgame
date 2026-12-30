/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
#include "cdmNavDbMemory.h"

struct SCdmLabel;

class CCdmNobssManagement {
public:
    int acquireReadLock(int timeout, const char *user) __asm__("FUN_08e94f70");
    const char *describeLabel(const SCdmLabel *label) __asm__("FUN_08e8d66c");
    void findFreeMemory(char **buffer, unsigned int *size, int *index) __asm__("FUN_08e8dc20");
    void getFreeMemory(char **buffer, unsigned int *size) __asm__("FUN_08e8dd14");
    int getDiscs(int index) __asm__("FUN_08e8dedc");
    void setDiscs(int index, int discs) __asm__("FUN_08e8defc");
    int getPriority(int index) __asm__("FUN_08e8df64");
    int getNextFile(int index, int position) __asm__("FUN_08e8dfb0");
    void setDirectoryCount(int disc, int count) __asm__("FUN_08e8dff4");
    const char *getData(int index) __asm__("FUN_08e8e08c");
    void setData(int index, const char *data) __asm__("FUN_08e8e0d0");
    const char *getDataAt(int index, int offset) __asm__("FUN_08e8e12c");
    int getInfoOffset(int index) __asm__("FUN_08e8e184");
    void setFilesOffset(int index, int offset) __asm__("FUN_08e8e1c8");
    int getFilesOffset(int index) __asm__("FUN_08e8e20c");
    int compareFiles(const void *first, const void *second) __asm__("FUN_08e8e250");
    void setFileCount(int index, int count) __asm__("FUN_08e8e294");
    int getFileCount(int index) __asm__("FUN_08e8e2d8");
    void setInfoOffset(int index, int offset) __asm__("FUN_08e8e31c");
    int getInfoSize(int index) __asm__("FUN_08e8e360");
    void setInfoSize(int index, int size) __asm__("FUN_08e8e3a4");
    unsigned int getSize(int index) __asm__("FUN_08e8e3e8");
    void setSize(int index, int size) __asm__("FUN_08e8e42c");
    void setNamesOffset(int index, int offset) __asm__("FUN_08e8e470");
    void setChecksum(int index, int checksum) __asm__("FUN_08e8e4b4");
    void setLastUse(int use) __asm__("FUN_08e8e50a");
    int getNobssIndex(int index, int *copy) __asm__("FUN_08e8e51c");
    int copySlot(int target, int source) __asm__("FUN_08e8e54e");
    void setPriority(int index, int use) __asm__("FUN_08e8e574");
    int copyNobss(char *target, int size) __asm__("FUN_08e8e89c");
};

CCdmNobssManagement *getNavDbStore() __asm__("FUN_08e8d52c");

int acquireCdmReadLock(int timeout, const char *user) __asm__("FUN_08e94f8c");
const char *describeNavDb(const SCdmLabel *label) __asm__("FUN_08e94fdc");
void findFreeNavDbMemory(char **buffer, unsigned int *size, int *index) __asm__("FUN_08e95024");
void getFreeNavDbMemory(char **buffer, unsigned int *size) __asm__("FUN_08e9505c");
void setNavDbData(int index, const char *data) __asm__("FUN_08e951b4");
const char *getNavDbDataAt(int index, int offset) __asm__("FUN_08e9523c");
void setNavDbFilesOffset(int index, int offset) __asm__("FUN_08e95294");
void setNavDbFileCount(int index, int count) __asm__("FUN_08e9531c");
void setNavDbInfoOffset(int index, int offset) __asm__("FUN_08e95374");
void setNavDbInfoSize(int index, int size) __asm__("FUN_08e953cc");
unsigned int getNavDbSize(int index) __asm__("FUN_08e953fc");
void setNavDbSize(int index, int size) __asm__("FUN_08e95424");
void setNavDbNamesOffset(int index, int offset) __asm__("FUN_08e95454");
void setNavDbChecksum(int index, int checksum) __asm__("FUN_08e95484");
void setLastNavDbUse(int use) __asm__("FUN_08e954d4");
void setNavDbUse(int index, int use) __asm__("FUN_08e9555c");
int saveNobss(char *target, int size) __asm__("FUN_08e955ac");

int acquireCdmReadLock(int timeout, const char *user)
{
    return getNavDbStore()->acquireReadLock(timeout, user);
}

const char *describeNavDb(const SCdmLabel *label)
{
    return getNavDbStore()->describeLabel(label);
}

void findFreeNavDbMemory(char **buffer, unsigned int *size, int *index)
{
    getNavDbStore()->findFreeMemory(buffer, size, index);
}

void getFreeNavDbMemory(char **buffer, unsigned int *size)
{
    getNavDbStore()->getFreeMemory(buffer, size);
}

int getNavDbDiscs(int index)
{
    return getNavDbStore()->getDiscs(index);
}

void setNavDbDiscs(int index, int discs)
{
    getNavDbStore()->setDiscs(index, discs);
}

int getNavDbMedium(int index)
{
    return getNavDbStore()->getPriority(index);
}

int getNextNavDbFile(int index, int position)
{
    return getNavDbStore()->getNextFile(index, position);
}

void setNavDbDiscCount(int disc, int count)
{
    getNavDbStore()->setDirectoryCount(disc, count);
}

const char *getNavDbHeader(int index)
{
    return getNavDbStore()->getData(index);
}

void setNavDbData(int index, const char *data)
{
    getNavDbStore()->setData(index, data);
}

const char *getNavDbDataAt(int index, int offset)
{
    return getNavDbStore()->getDataAt(index, offset);
}

int getNavDbInfoOffset(int index)
{
    return getNavDbStore()->getInfoOffset(index);
}

void setNavDbFilesOffset(int index, int offset)
{
    getNavDbStore()->setFilesOffset(index, offset);
}

int getNavDbFilesOffset(int index)
{
    return getNavDbStore()->getFilesOffset(index);
}

int compareNavDbFiles(const void *first, const void *second)
{
    return getNavDbStore()->compareFiles(first, second);
}

void setNavDbFileCount(int index, int count)
{
    getNavDbStore()->setFileCount(index, count);
}

int getNavDbFileCount(int index)
{
    return getNavDbStore()->getFileCount(index);
}

void setNavDbInfoOffset(int index, int offset)
{
    getNavDbStore()->setInfoOffset(index, offset);
}

int getNavDbInfoSize(int index)
{
    return getNavDbStore()->getInfoSize(index);
}

void setNavDbInfoSize(int index, int size)
{
    getNavDbStore()->setInfoSize(index, size);
}

unsigned int getNavDbSize(int index)
{
    return getNavDbStore()->getSize(index);
}

void setNavDbSize(int index, int size)
{
    getNavDbStore()->setSize(index, size);
}

void setNavDbNamesOffset(int index, int offset)
{
    getNavDbStore()->setNamesOffset(index, offset);
}

void setNavDbChecksum(int index, int checksum)
{
    getNavDbStore()->setChecksum(index, checksum);
}

void setLastNavDbUse(int use)
{
    getNavDbStore()->setLastUse(use);
}

int findNavDbCopy(int index, int *copy)
{
    return getNavDbStore()->getNobssIndex(index, copy);
}

int copyNavDb(int target, int source)
{
    return getNavDbStore()->copySlot(target, source);
}

void setNavDbUse(int index, int use)
{
    getNavDbStore()->setPriority(index, use);
}

int saveNobss(char *target, int size)
{
    return getNavDbStore()->copyNobss(target, size);
}

