/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#pragma interface

class CGNavDevDetailGet;

class CGNavDevDetailGetListener {
public:
    virtual void commandStarted(CGNavDevDetailGet *command);
    virtual void commandFailed(CGNavDevDetailGet *command);
    virtual void commandFinished(CGNavDevDetailGet *command);
};

class CGNavDevDetailGet {
public:
    void started() __asm__("FUN_08d8e660");
    void failed() __asm__("FUN_08d8e698");

    int m_0[2];
    CGNavDevDetailGetListener *m_listener;
    int m_12[17];
    int m_active;
};

class CGNavDevSelectionCriteriaGet;

class CGNavDevSelectionCriteriaGetListener {
public:
    virtual void commandStarted(CGNavDevSelectionCriteriaGet *command);
    virtual void commandFailed(CGNavDevSelectionCriteriaGet *command);
    virtual void commandFinished(CGNavDevSelectionCriteriaGet *command);
};

class CGNavDevSelectionCriteriaGet {
public:
    void started() __asm__("FUN_08da2dcc");
    void failed() __asm__("FUN_08da2e04");

    int m_0[2];
    CGNavDevSelectionCriteriaGetListener *m_listener;
    int m_12[14];
    int m_active;
};

class CGNavDevValueSpellGet;

class CGNavDevValueSpellGetListener {
public:
    virtual void commandStarted(CGNavDevValueSpellGet *command);
    virtual void commandFailed(CGNavDevValueSpellGet *command);
    virtual void commandFinished(CGNavDevValueSpellGet *command);
};

class CGNavDevValueSpellGet {
public:
    void started() __asm__("FUN_08da3adc");
    void failed() __asm__("FUN_08da3b14");

    int m_0[2];
    CGNavDevValueSpellGetListener *m_listener;
    int m_12[13];
    int m_active;
};

class CGNavDevValueListGet;

class CGNavDevValueListGetListener {
public:
    virtual void commandStarted(CGNavDevValueListGet *command);
    virtual void vf04();
    virtual void commandFailed(CGNavDevValueListGet *command);
    virtual void commandFinished(CGNavDevValueListGet *command);
};

class CGNavDevValueListGet {
public:
    void started() __asm__("FUN_08da409c");
    void failed() __asm__("FUN_08da40d4");

    int m_0[2];
    CGNavDevValueListGetListener *m_listener;
    int m_12[23];
    int m_active;
};

class CGNavDevTransformGet;

class CGNavDevTransformGetListener {
public:
    virtual void commandStarted(CGNavDevTransformGet *command);
    virtual void commandFailed(CGNavDevTransformGet *command);
    virtual void commandFinished(CGNavDevTransformGet *command);
};

class CGNavDevTransformGet {
public:
    void started() __asm__("FUN_08da4668");
    void failed() __asm__("FUN_08da46a0");

    int m_0[2];
    CGNavDevTransformGetListener *m_listener;
    int m_12[17];
    int m_active;
};

void CGNavDevDetailGet::started()
{
    CGNavDevDetailGetListener *listener = m_listener;
    if (listener)
        listener->commandStarted(this);
    listener = m_listener;
    m_active = 0;
    if (listener)
        listener->commandFinished(this);
}

void CGNavDevDetailGet::failed()
{
    CGNavDevDetailGetListener *listener = m_listener;
    if (listener)
        listener->commandFailed(this);
    listener = m_listener;
    m_active = 0;
    if (listener)
        listener->commandFinished(this);
}

void CGNavDevSelectionCriteriaGet::started()
{
    CGNavDevSelectionCriteriaGetListener *listener = m_listener;
    if (listener)
        listener->commandStarted(this);
    listener = m_listener;
    m_active = 0;
    if (listener)
        listener->commandFinished(this);
}

void CGNavDevSelectionCriteriaGet::failed()
{
    CGNavDevSelectionCriteriaGetListener *listener = m_listener;
    if (listener)
        listener->commandFailed(this);
    listener = m_listener;
    m_active = 0;
    if (listener)
        listener->commandFinished(this);
}

void CGNavDevValueSpellGet::started()
{
    CGNavDevValueSpellGetListener *listener = m_listener;
    if (listener)
        listener->commandStarted(this);
    listener = m_listener;
    m_active = 0;
    if (listener)
        listener->commandFinished(this);
}

void CGNavDevValueSpellGet::failed()
{
    CGNavDevValueSpellGetListener *listener = m_listener;
    if (listener)
        listener->commandFailed(this);
    listener = m_listener;
    m_active = 0;
    if (listener)
        listener->commandFinished(this);
}

void CGNavDevValueListGet::started()
{
    CGNavDevValueListGetListener *listener = m_listener;
    if (listener)
        listener->commandStarted(this);
    listener = m_listener;
    m_active = 0;
    if (listener)
        listener->commandFinished(this);
}

void CGNavDevValueListGet::failed()
{
    CGNavDevValueListGetListener *listener = m_listener;
    if (listener)
        listener->commandFailed(this);
    listener = m_listener;
    m_active = 0;
    if (listener)
        listener->commandFinished(this);
}

void CGNavDevTransformGet::started()
{
    CGNavDevTransformGetListener *listener = m_listener;
    if (listener)
        listener->commandStarted(this);
    listener = m_listener;
    m_active = 0;
    if (listener)
        listener->commandFinished(this);
}

void CGNavDevTransformGet::failed()
{
    CGNavDevTransformGetListener *listener = m_listener;
    if (listener)
        listener->commandFailed(this);
    listener = m_listener;
    m_active = 0;
    if (listener)
        listener->commandFinished(this);
}
