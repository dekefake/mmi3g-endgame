#include "CHBRootServiceStub.h"

void CHBRootService::dispatch(const CHBRootServiceEvent &event)
{
    switch (event.type) {
    case THREAD_TERMINATED:
        handleThread(event.thread);
        break;
    case COMPONENT_LOADED:
        handleComponent(event.component());
        break;
    case WATCHDOG_WARNING:
        handleWatchdog(event.component());
        break;
    }
}
