#ifndef CHBTIMER_H
#define CHBTIMER_H

class CHBTimerListener;

class CHBTimer {
public:
    CHBTimer(CHBTimerListener *listener);
    ~CHBTimer();
    bool operator==(const CHBTimer &timer) const __asm__("FUN_080949b0");
    void start(int milliseconds, int count) __asm__("FUN_08094afc");
    void stop() __asm__("FUN_08094a38");
    int isRunning() const { return m_id != 0; }

private:
    CHBTimerListener *m_listener;
    int m_interval;
    int m_count;
    int m_id;
};

struct CHBTimerEvent {
    int m_0[5];
    const CHBTimer *m_timer;
};

#endif
