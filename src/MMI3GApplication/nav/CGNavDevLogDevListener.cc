/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGNavDevLogDevListener.h"
#include "CGNavDevUtil.h"

extern const CHBTraceInfo traceInfo __asm__("d_09d0f8a8");
extern const char s_event[] __asm__("s_0984cba0");
extern const char s_connected[] __asm__("s_0984cbe8");
extern const char s_disconnected[] __asm__("s_0984cc0c");
extern const char s_internalError[] __asm__("s_0984cc34");
extern const char s_notProcessed[] __asm__("s_0984cc6c");

#define TRACE_DEBUG(args) \
    do { \
        if (trace.isEnabled(64)) \
            trace.debug args; \
    } while (0)

void CGNavDevLogDevListener::start()
{
    m_logDev->devices().most()->connect();
    m_logDev->devices().most()->attach(this);
}

void CGNavDevLogDevListener::processEvent(const CGNavDevMostEvent &event)
{
    CHBTrace trace(&traceInfo);
    if (trace.isEnabled(64)) {
        int block = event.m_data.m_block >> 8;
        int instance = event.m_data.m_block & 0xff;
        const char *functionName = navFunctionName(event.m_data.m_function);
        UInt16 function = event.m_data.m_function;
        const char *reasonName = navReasonName(event.m_data.m_reason);
        trace.debug(s_event, block, instance, functionName, function, reasonName, event.m_data.m_reason);
    }
    switch (event.m_data.m_reason) {
    case CGNavDevMostEvent::Connected: {
        TRACE_DEBUG((s_connected));
        m_isConnected = 1;
        m_logDev->router().restart();
        CGNavDevConnection connection;
        connection.setKind(2);
        connection.setConnected(1);
        m_logDev->router().processConnection(connection);
        break;
    }
    case CGNavDevMostEvent::Disconnected: {
        TRACE_DEBUG((s_disconnected));
        m_isConnected = 0;
        CGNavDevConnection connection;
        connection.setKind(2);
        connection.setConnected(0);
        m_logDev->router().processConnection(connection);
        break;
    }
    case CGNavDevMostEvent::InternalError:
        trace.error(s_internalError, event.m_data.m_function, event.data()->m_parameters[0], event.data()->m_parameters[1]);
        break;
    case CGNavDevMostEvent::Result:
    case CGNavDevMostEvent::Status:
    case CGNavDevMostEvent::Changed:
    case CGNavDevMostEvent::Processing:
    case CGNavDevMostEvent::Notification:
    case CGNavDevMostEvent::Acknowledge:
        m_logDev->router().processEvent(event);
        break;
    default: {
        int block = event.m_data.m_block >> 8;
        int instance = 0;
        if (event.m_data.m_block)
            instance = 1;
        const char *functionName = navFunctionName(event.m_data.m_function);
        UInt16 function = event.m_data.m_function;
        const char *reasonName = navReasonName(event.m_data.m_reason);
        trace.warning(s_notProcessed, block, instance, functionName, function, reasonName, event.m_data.m_reason);
        break;
    }
    }
}
