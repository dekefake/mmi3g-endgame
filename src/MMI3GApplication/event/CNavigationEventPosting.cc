/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
enum { NoThread = 32767 };
class CHBEvent {
public:
    void post(unsigned thread) __asm__("FUN_0807651c");
};

class CHBTMCMsgQueueRSPEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_080eabe4");
    static CHBTMCMsgQueueRSPEvent *create(void *data) __asm__("FUN_080eabac");
};

class CHBTMCTunerRSPEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_081b4d00");
    static CHBTMCTunerRSPEvent *create(void *data) __asm__("FUN_081b4cc8");
};

class CHBSiriusDataRSPEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_081b617c");
    static CHBSiriusDataRSPEvent *create(void *data) __asm__("FUN_081b6144");
};

class CHBNavMapRSPEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_081e5454");
    static CHBNavMapRSPEvent *create(void *data) __asm__("FUN_081e541c");
};

class CHBNavMapCallBackEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_081e55fc");
    static CHBNavMapCallBackEvent *create(void *data) __asm__("FUN_081e55c4");
};

class CHBNavMapRouteDisplayCallBackEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_081e66e4");
    static CHBNavMapRouteDisplayCallBackEvent *create(void *data) __asm__("FUN_081e66ac");
};

class CHBNavPositioningRSPEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_081e8160");
    static CHBNavPositioningRSPEvent *create(void *data) __asm__("FUN_081e8128");
};

class CHBNavGRMCallBackEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_081ed388");
    static CHBNavGRMCallBackEvent *create(void *data) __asm__("FUN_081ed350");
};

class CHBNavRouteGuidanceRSPEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_081eef80");
    static CHBNavRouteGuidanceRSPEvent *create(void *data) __asm__("FUN_081eef48");
};

class CHBNavDSMRSPEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_081f40d0");
    static CHBNavDSMRSPEvent *create(void *data) __asm__("FUN_081f4098");
};

class CHBWPRouteGuidanceRSPEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_081f806c");
    static CHBWPRouteGuidanceRSPEvent *create(void *data) __asm__("FUN_081f8034");
};

class CHBNavSotRSPEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_08e46f60");
    static CHBNavSotRSPEvent *create(void *data) __asm__("FUN_08e46f28");
};

class CHBNavPropRGStrRSPEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_08e48000");
    static CHBNavPropRGStrRSPEvent *create(void *data) __asm__("FUN_08e47fc8");
};

class CHBNavMMIRSPEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_08e484f8");
    static CHBNavMMIRSPEvent *create(void *data) __asm__("FUN_08e484c0");
};

class CHBNavLIQueueEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_08e489f0");
    static CHBNavLIQueueEvent *create(void *data) __asm__("FUN_08e489b8");
};

class CHBNavICBRSPEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_08e48ee8");
    static CHBNavICBRSPEvent *create(void *data) __asm__("FUN_08e48eb0");
};

class CHBNavGRMRSPEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_08e493e0");
    static CHBNavGRMRSPEvent *create(void *data) __asm__("FUN_08e493a8");
};

class CHBNavGRMQueueEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_08e498d8");
    static CHBNavGRMQueueEvent *create(void *data) __asm__("FUN_08e498a0");
};

class CHBNavDTIRSPEvent : public CHBEvent {
public:
    static void post(void *data, unsigned thread) __asm__("FUN_08e49dd0");
    static CHBNavDTIRSPEvent *create(void *data) __asm__("FUN_08e49d98");
};

void CHBTMCMsgQueueRSPEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBTMCMsgQueueRSPEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBTMCTunerRSPEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBTMCTunerRSPEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBSiriusDataRSPEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBSiriusDataRSPEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBNavMapRSPEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBNavMapRSPEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBNavMapCallBackEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBNavMapCallBackEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBNavMapRouteDisplayCallBackEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBNavMapRouteDisplayCallBackEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBNavPositioningRSPEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBNavPositioningRSPEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBNavGRMCallBackEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBNavGRMCallBackEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBNavRouteGuidanceRSPEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBNavRouteGuidanceRSPEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBNavDSMRSPEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBNavDSMRSPEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBWPRouteGuidanceRSPEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBWPRouteGuidanceRSPEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBNavSotRSPEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBNavSotRSPEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBNavPropRGStrRSPEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBNavPropRGStrRSPEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBNavMMIRSPEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBNavMMIRSPEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBNavLIQueueEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBNavLIQueueEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBNavICBRSPEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBNavICBRSPEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBNavGRMRSPEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBNavGRMRSPEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBNavGRMQueueEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBNavGRMQueueEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}

void CHBNavDTIRSPEvent::post(void *data, unsigned thread)
{
    if (thread != NoThread) {
        CHBNavDTIRSPEvent *event = create(data);
        if (event)
            event->CHBEvent::post(thread);
    }
}
