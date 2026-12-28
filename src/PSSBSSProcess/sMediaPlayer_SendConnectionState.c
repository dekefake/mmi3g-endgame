/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayer {
    void *owner;
    int f4;
    int f8;
    void *gcfMsgMgr;
    int f10;
    void *eventMgr;
    char pad18[0xf0 - 0x18];
    int playStatus;
    int f0f4;
    int connected;
    char padfc[0x108 - 0xfc];
    int handle;
    char device[0x80];
    char pad18c[0x20c - 0x18c];
    int codecType;
    int output;
};

struct ConnectionState_evt {
    void *owner;
    int state;
    char *deviceName;
    int output;
    int codecType;
    int rcHandle;
};

struct MediaState_evt {
    void *owner;
    int state;
    char *deviceName;
};

struct Command_evt {
    int owner;
    int command;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int EventMgr_Send(void *mgr, const char *name, void *data, void *composeFunc) __asm__("EventMgr_Send");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int MediaPlayer_ConnectionStateString(int v, const char **out) __asm__("FUN_081fd200");
int MediaPlayer_GetOutputTypeString(int v, const char **out) __asm__("FUN_081fd304");
int MediaPlayer_MediaPlayerStateString(int v, const char **out) __asm__("FUN_081fd1ac");
int MediaPlayer_MediaPlayerCommandString(int v, const char **out) __asm__("FUN_081fd1e4");
int sMediaPlayer_MediaConnectionState_eventDataComposeFunc(void *gcf, struct ConnectionState_evt *evt) __asm__("FUN_0822f2e8");
int sMediaPlayer_MediaMediaState_eventDataComposeFunc(void *gcf, struct MediaState_evt *evt) __asm__("FUN_0822f454");
int sMediaPlayer_MediaCommand_eventDataComposeFunc(void *gcf, struct Command_evt *evt) __asm__("FUN_0822f520");
int sMediaPlayer_SendConnectionState(struct MediaPlayer *mp) __asm__("FUN_0822f284");
int sMediaPlayer_SendMediaState(struct MediaPlayer *mp) __asm__("FUN_0822f404");
int sMediaPlayer_SendCommand_Event(struct MediaPlayer *mp, int command) __asm__("FUN_0822f4dc");

int sMediaPlayer_SendConnectionState(struct MediaPlayer *mp)
{
    int ret = 0;
    struct ConnectionState_evt evt;
    int output;
    int codecType;

    if (mp == 0)
        ret = 1;
    else {
        evt.owner = (int)mp->owner;
        evt.state = mp->connected;
        evt.deviceName = mp->device;
        output = mp->output;
        codecType = mp->codecType;
        evt.output = output;
        evt.codecType = codecType;
        evt.rcHandle = mp->handle;
        if (EventMgr_Send(mp->eventMgr, "MEDIAPLAYER_EV_CONNECTIONSTATE", &evt,
                          sMediaPlayer_MediaConnectionState_eventDataComposeFunc) != 0)
            ret = 1;
    }
    return ret;
}

int sMediaPlayer_MediaConnectionState_eventDataComposeFunc(void *gcf, struct ConnectionState_evt *evt)
{
    int ret = 1;
    const char *state = 0;
    const char *output = 0;

    if (gcf == 0)
        ret = 2;
    else if (evt == 0)
        ret = 2;
    else if (evt->owner != 0) {
        if (MediaPlayer_ConnectionStateString(evt->state, &state) == 1)
            CDispatcher_SendError2Router(evt->owner,
                "sMediaPlayer_MediaConnectionState_eventDataComposeFunc(), MediaPlayer_ConnectionStateString() failed.");
        else if (GCFStruct_AppendIdentFV(gcf, "connection_state", state) != 0)
            CDispatcher_SendError2Router(evt->owner,
                "sMediaPlayer_MediaConnectionState_eventDataComposeFunc(), GCFStruct_AppendIdentFV(connection_state) failed.");
        else if (GCFStruct_AppendStringFV(gcf, "device_name", evt->deviceName) != 0)
            CDispatcher_SendError2Router(evt->owner,
                "sMediaPlayer_MediaConnectionState_eventDataComposeFunc(), GCFStruct_AppendStringFV(device_name) failed.");
        else if (GCFStruct_AppendIntFV(gcf, "codecType", evt->codecType) != 0)
            CDispatcher_SendError2Router(evt->owner,
                "sMediaPlayer_MediaConnectionState_eventDataComposeFunc(), GCFStruct_AppendIntFV(device_name) failed.");
        else if (MediaPlayer_GetOutputTypeString(evt->output, &output) == 1)
            CDispatcher_SendError2Router(evt->owner,
                "sMediaPlayer_MediaConnectionState_eventDataComposeFunc(), MediaPlayer_GetOutputTypeString() failed.");
        else if (GCFStruct_AppendIdentFV(gcf, "output", output) != 0)
            CDispatcher_SendError2Router(evt->owner,
                "sMediaPlayer_MediaConnectionState_eventDataComposeFunc(), GCFStruct_AppendIdentFV(connection_state) failed.");
        else if (GCFStruct_AppendIntFV(gcf, "rc_handle", evt->rcHandle) != 0)
            CDispatcher_SendError2Router(evt->owner,
                "sMediaPlayer_MediaConnectionState_eventDataComposeFunc(), GCFStruct_AppendIntFV(rc_handle) failed.");
        else
            ret = 0;
    }
    return ret;
}

int sMediaPlayer_SendMediaState(struct MediaPlayer *mp)
{
    int ret = 0;
    struct MediaState_evt evt;

    if (mp == 0)
        ret = 1;
    else {
        evt.owner = (int)mp->owner;
        evt.state = mp->playStatus;
        evt.deviceName = mp->device;
        if (EventMgr_Send(mp->eventMgr, "MEDIAPLAYER_EV_MEDIASTATE", &evt,
                          sMediaPlayer_MediaMediaState_eventDataComposeFunc) != 0)
            ret = 1;
    }
    return ret;
}

int sMediaPlayer_MediaMediaState_eventDataComposeFunc(void *gcf, struct MediaState_evt *evt)
{
    int ret = 1;
    const char *state = 0;

    if (gcf == 0)
        ret = 2;
    else if (evt == 0)
        ret = 2;
    else if (evt->owner != 0) {
        if (MediaPlayer_MediaPlayerStateString(evt->state, &state) == 1)
            CDispatcher_SendError2Router(evt->owner,
                "sMediaPlayer_MediaMediaState_eventDataComposeFunc(), MediaPlayer_MediaPlayerStateString() failed.");
        else if (GCFStruct_AppendIdentFV(gcf, "media_state", state) != 0)
            CDispatcher_SendError2Router(evt->owner,
                "sMediaPlayer_MediaMediaState_eventDataComposeFunc(), GCFStruct_AppendIdentFV(media_state) failed.");
        else
            ret = 0;
    }
    return ret;
}

int sMediaPlayer_SendCommand_Event(struct MediaPlayer *mp, int command)
{
    int ret = 0;
    struct Command_evt evt;

    if (mp == 0)
        ret = 1;
    else {
        evt.command = command;
        evt.owner = (int)mp->owner;
        if (EventMgr_Send(mp->eventMgr, "MEDIA_EV_COMMAND", &evt,
                          sMediaPlayer_MediaCommand_eventDataComposeFunc) != 0)
            ret = 1;
    }
    return ret;
}

int sMediaPlayer_MediaCommand_eventDataComposeFunc(void *gcf, struct Command_evt *evt)
{
    int ret = 1;
    const char *command = 0;

    if (gcf == 0)
        ret = 2;
    else if (evt == 0)
        ret = 2;
    else if (evt->owner != 0) {
        if (MediaPlayer_MediaPlayerCommandString(evt->command, &command) == 1)
            CDispatcher_SendError2Router((void *)evt->owner,
                "sMediaPlayer_MediaCommand_eventDataComposeFunc(), MediaPlayer_MediaPlayerCommandString() failed.");
        else if (GCFStruct_AppendIdentFV(gcf, "command", command) != 0)
            CDispatcher_SendError2Router((void *)evt->owner,
                "sMediaPlayer_MediaCommand_eventDataComposeFunc(), GCFStruct_AppendIdentFV(command) failed.");
        else
            ret = 0;
    }
    return ret;
}
