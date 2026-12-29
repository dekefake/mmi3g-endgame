/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
#pragma interface

class CHBTimer
{
public:
    int operator==(const CHBTimer &other) const __asm__("FUN_080949b0");
    int m_0;
};

class CMapScrollAction
{
public:
    virtual void run(int state);
};

class CMapScrollCallback
{
public:
    void operator()() const
    {
        if (m_action)
            m_action->run(1);
    }

    int m_0[3];
    CMapScrollAction *m_action;
};

class CMapScrollFrameRateObjectData
{
public:
    int frameRate() const __asm__("FUN_08dad354");
};

class CMapScrollObjectList
{
public:
    CMapScrollFrameRateObjectData **at(int index) __asm__("FUN_0805f3e4");
    int m_0[5];
};

struct CTimerEvent {
    int m_0[5];
    const CHBTimer *m_timer;
};

class CMapScrollProgress
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void setProgress(int progress);
    void onTimer(const CTimerEvent *event) __asm__("FUN_08dc8ee4");
    int m_4[9];
    CMapScrollObjectList m_objects;
    CHBTimer m_timer;
    CMapScrollCallback m_callback;
};

void CMapScrollProgress::onTimer(const CTimerEvent *event)
{
    if (*event->m_timer == m_timer) {
        m_callback();
        int progress = (*m_objects.at(0))->frameRate();
        setProgress(progress);
    }
}
