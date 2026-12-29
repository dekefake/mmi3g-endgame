/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CTmcTaskC2EP16CTmcSharedMemoryiPS_=0x080f92b0 _ZN18CTmcUpdateListenerC2Ev=0x080d4348 _ZTV8CTmcTask=0x093e7800 _ZN8CTmcTaskC1EP16CTmcSharedMemoryiPS_=0x080f930c */
#include "CTmcTask.h"

CTmcTask::CTmcTask(CTmcSharedMemory *memory, int priority, CTmcTask *parent)
    : m_memory(memory), m_tasks(0), m_priority(priority), m_address(0), m_length(0), m_pid(0), m_offset(0)
{
    if (parent)
        parent->add(this);
}

void CTmcTask::onUpdate(CTmcStorageIdUpdates &updates)
{
    if (m_tasks) {
        for (int i = 0; i < m_tasks->count(); i++)
            m_tasks->at(i)->onUpdate(updates);
    }
}

CTmcStorageBase *CTmcTask::createStorage(int id, CTmcStorageBase *window)
{
    if (m_tasks) {
        for (int i = 0; i < m_tasks->count(); i++) {
            CTmcStorageBase *storage = m_tasks->at(i)->createStorage(id, window);
            if (storage)
                return storage;
        }
    }
    return 0;
}

void CTmcTask::setState(int state)
{
    if (m_tasks) {
        for (int i = 0; i < m_tasks->count(); i++)
            m_tasks->at(i)->setState(state);
    }
}

void CTmcTask::refresh()
{
    if (m_tasks) {
        for (int i = 0; i < m_tasks->count(); i++)
            m_tasks->at(i)->refresh();
    }
}

void CTmcTask::forceUpdate()
{
    if (m_tasks) {
        for (int i = 0; i < m_tasks->count(); i++)
            m_tasks->at(i)->forceUpdate();
    }
}

void CTmcTask::insert(int hierarchy, CTmcTask *task)
{
    if (m_tasks) {
        if (m_priority == hierarchy) {
            m_tasks->add(task);
            if (m_address)
                repeatMemInit();
        } else {
            for (int i = 0; i < m_tasks->count(); i++)
                m_tasks->at(i)->insert(hierarchy, task);
        }
    }
}

void CTmcTask::repeatMemInit()
{
    memInit(m_address, m_length, m_pid, m_path, m_offset);
}

void CTmcTask::setBitmask(int bitmask)
{
    if (m_tasks) {
        for (int i = 0; i < m_tasks->count(); i++)
            m_tasks->at(i)->setBitmask(bitmask);
    }
}

void CTmcTask::setRegion(int halfSideLength, int interval, int enableDistanceFilter)
{
    if (m_tasks) {
        for (int i = 0; i < m_tasks->count(); i++)
            m_tasks->at(i)->setRegion(halfSideLength, interval, enableDistanceFilter);
    }
}

void CTmcTask::applyRegion()
{
    if (m_tasks) {
        for (int i = 0; i < m_tasks->count(); i++)
            m_tasks->at(i)->applyRegion();
    }
}
