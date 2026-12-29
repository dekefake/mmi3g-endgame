/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGSNavCommand;
class CGSNavTimerListener;
class SGSNavDialogueValue;

class CGSNavAppAccessStart {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    void start() __asm__("FUN_08dad9ce");
};

class CGSNavAttributeConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad8c8");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavBusyConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad85c");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavContextConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad934");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavCountryConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad922");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavCtrl {
public:
    void reset(const char *lastDestinationsName) __asm__("FUN_08db8c1c");

    int m_0;
};

class CGSNavCurrentLDCommand {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    void start() __asm__("FUN_08dad97e");
};

class CGSNavCurrentLDFinishCommand {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    void finish() __asm__("FUN_08db73c8");
};

class CGSNavDBIDStart {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    void start() __asm__("FUN_08dad9ba");
};

class CGSNavDestinationConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad86e");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavDialogue {
public:
    void reset(const char *name) __asm__("FUN_08dad2a0");

    int m_0[409];
    CGSNavCtrl m_1636;
};

class CGSNavDialogueContext {
public:
    int m_0;
};

class CGSNavFileConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad7de");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavFileListConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad880");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavFileNameConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad8a4");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavFileStart {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    void start() __asm__("FUN_08dad96a");
};

class CGSNavFileStatusConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad892");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavFlagConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad7f0");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavFormatConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad8da");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavGuidanceConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad8fe");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavIdsConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad802");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavInfoConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad826");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavInputResultConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad8ec");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavLIStart {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    void start() __asm__("FUN_08dad992");
};

class CGSNavLocationInfoConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad8b6");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavModeConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad958");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavMuteConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad796");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavNumberConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad7ba");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavPOIStart {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    void start() __asm__("FUN_08dad9a6");
};

class CGSNavPairConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad814");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavPoiStrategyConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad946");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavRemainingRouteConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad910");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavRequestConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad84a");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavResultConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad7cc");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavService {
public:
    CGSNavDialogueContext *context() __asm__("FUN_08dada0c");

    int m_0[9];
    CGSNavDialogueContext m_context;
};

class CGSNavSpellFilterConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad838");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavStrategyConnection {
public:
    void connect(CGSNavCommand *command, SGSNavDialogueValue *value) __asm__("FUN_08dad7a8");

    CGSNavCommand *m_0;
    SGSNavDialogueValue *m_4;
};

class CGSNavTimerSource {
public:
    void connect(CGSNavTimerListener *listener) __asm__("FUN_08dad3e8");

    int m_0[19];
    CGSNavTimerListener *m_76;
};

void CGSNavDialogue::reset(const char *name)
{
    m_1636.reset(name);
}

void CGSNavTimerSource::connect(CGSNavTimerListener *listener)
{
    m_76 = listener;
}

void CGSNavMuteConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavStrategyConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavNumberConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavResultConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavFileConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavFlagConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavIdsConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavPairConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavInfoConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavSpellFilterConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavRequestConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavBusyConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavDestinationConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavFileListConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavFileStatusConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavFileNameConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavLocationInfoConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavAttributeConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavFormatConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavInputResultConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavGuidanceConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavRemainingRouteConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavCountryConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavContextConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavPoiStrategyConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavModeConnection::connect(CGSNavCommand *command, SGSNavDialogueValue *value)
{
    m_0 = command;
    m_4 = value;
}

void CGSNavFileStart::start()
{
    v3();
}

void CGSNavCurrentLDCommand::start()
{
    v3();
}

void CGSNavLIStart::start()
{
    v3();
}

void CGSNavPOIStart::start()
{
    v3();
}

void CGSNavDBIDStart::start()
{
    v3();
}

void CGSNavAppAccessStart::start()
{
    v3();
}

CGSNavDialogueContext *CGSNavService::context()
{
    return &m_context;
}

void CGSNavCurrentLDFinishCommand::finish()
{
    v3();
}
