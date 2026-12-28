/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "netservices.h"

typedef struct {
    word event;
    void (*handler)(word argument);
    word argument;
    int m_12;
} EventEntry;

typedef struct {
    word group;
    EventEntry *entries;
} EventGroup;

extern EventGroup eventGroups[] __asm__("d_09a2695c");

void serviceRequest(word service)
{
    int stopped = 0;

    lockEnter(8);
    if (netService.suspended != 0 && netService.status == 0)
        stopped = 1;
    lockLeave(8);
    if (!stopped) {
        int first;

        lockEnter(6);
        first = netService.services == 0;
        netService.services |= service;
        lockLeave(6);
        if (first && netService.config.wake != 0)
            netService.config.wake();
    }
}

void eventSet(word event, word lock, word *events, word service)
{
    int first;

    if (lock != 0xffff)
        lockEnter(lock);
    first = *events == 0;
    *events |= event;
    if (lock != 0xffff)
        lockLeave(lock);
    if (first)
        serviceRequest(service);
}

int eventTake(word lock, word *events, word *last, word lowest, word highest)
{
    word event = 0;

    if (lock != 0xffff)
        lockEnter(lock);
    if (*events != 0) {
        word pending = *events;
        byte wrapped = 0;
        int found;

        event = *last ? *last : highest;
        do {
            if (highest == event) {
                if (!wrapped) {
                    event = lowest;
                    wrapped = 1;
                } else {
                    event = 0;
                    break;
                }
            } else {
                event <<= 1;
            }
            found = (*events & event) != 0;

        } while (!found);
        if (event != 0) {
            *last = event;
            *events &= ~event;
        }
    }
    if (lock != 0xffff)
        lockLeave(lock);
    return event;
}

void netSetEvent(word event)
{
    eventSet(event, 7, &netService.events, 4);
}

void eventDispatch(word group, word event)
{
    EventGroup *entry = eventGroups;
    int i = 0;

    while (entry->group != 0) {
        if (entry->group == group) {
            EventEntry *item = entry->entries;

            i = 0;
            while (item->event != 0) {
                if (item->event == event && item->handler != 0)
                    item->handler(item->argument);
                i++;
                item = &entry->entries[i];
            }
            break;
        }
        i++;
        entry = &eventGroups[i];
    }
}
