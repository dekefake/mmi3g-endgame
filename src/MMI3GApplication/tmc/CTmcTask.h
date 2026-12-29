#ifndef CTMCTASK_H
#define CTMCTASK_H

#pragma interface

#include "CHBString.h"

class CTmcFilterList;
class CTmcSharedMemory;
class CTmcSource;
class CTmcStorageBase;
class CTmcStorageIdUpdates;
class CTmcEventCodeList;
class CTmcWindowConfiguration;

class CTmcTask;

class CTmcTaskList {
public:
    int count() const __asm__("FUN_080f9898");
    CTmcTask *at(int index) const __asm__("FUN_080f98e8");
    void add(CTmcTask *task) __asm__("FUN_080f99c8");
};

class CTmcUpdateListener {
public:
    CTmcUpdateListener();
    virtual ~CTmcUpdateListener();
};

class CTmcTask : public CTmcUpdateListener {
public:
    CTmcTask(CTmcSharedMemory *memory, int priority, CTmcTask *parent);
    virtual ~CTmcTask();
    virtual void onUpdate(CTmcStorageIdUpdates &updates) __asm__("FUN_080f9454");
    virtual CTmcStorageBase *createStorage(int id, CTmcStorageBase *window) __asm__("FUN_080f94a4");
    virtual void setState(int state) __asm__("FUN_080f9504");
    virtual void refresh() __asm__("FUN_080f9554");
    virtual void forceUpdate() __asm__("FUN_080f959c");
    virtual void insert(int hierarchy, CTmcTask *task) __asm__("FUN_080f95e4");
    virtual void add(CTmcTask *task);
    virtual void v36();
    virtual void setBitmask(int bitmask) __asm__("FUN_080f9790");
    virtual void setRegion(int halfSideLength, int interval, int enableDistanceFilter)
        __asm__("FUN_080f97e0");
    virtual void applyRegion() __asm__("FUN_080f9840");
    virtual void memInit(const int &address, const int &length, const int &pid, const CHBString &path, const int &offset)
        __asm__("FUN_080f96cc");
    virtual void repeatMemInit() __asm__("FUN_080f9764");
    virtual CTmcSharedMemory *memory();

protected:
    CTmcSharedMemory *m_memory;
    CTmcTaskList *m_tasks;
    int m_priority;
    int m_address;
    int m_length;
    int m_pid;
    CHBString m_path;
    int m_offset;
};

class CPTmcConfig {
public:
    virtual ~CPTmcConfig();
    virtual void createTasks(int country, CTmcSharedMemory *memory, CTmcTask **task) = 0;
    virtual void createFilters(CTmcFilterList *filters, CTmcSource *source, int country) = 0;
    virtual void eventCodes(CTmcEventCodeList &codes);
    virtual int maximumMessages();
};

#endif
