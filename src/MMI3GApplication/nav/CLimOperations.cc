/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0991b440 */
class CLim;
class CLimData;
class CLimMessage;
class CLimTrace;
class CNavDataQueue;
class SManeuverOptions;
class SManeuverTurn;

class CLimData {
public:
    int m_0;
};

class CLim {
public:
    int setState(int state) __asm__("FUN_08efa9a4");
    void stop(int reason) __asm__("FUN_08efa83c");
    void clear(int reason) __asm__("FUN_08efa90c");

    int m_0[9472];
    CNavDataQueue *m_37888;
    int m_37892[10255];
    CLimData m_78912;
    int m_78916[273];
    int m_80008;
    int m_80012;
    int m_80016;
};

class CLimMessage {
public:
    CLimData *m_data;
    int m_type;
};

class CLimTrace {
public:
    void print(int level, const char *text) __asm__("FUN_08f060a4");
};

class CNavDataQueue {
public:
    CLimMessage *reserve(unsigned size) __asm__("FUN_081fb790");
    int commit(unsigned size) __asm__("FUN_081fbdb8");
};

class SManeuverTurn {
public:
    int m_0[5];
};

class SManeuverOptions {
public:
    int readTurnInfo(short *type, int *angle) __asm__("FUN_082d27b4");

    SManeuverTurn m_0;
    int m_20[7];
    SManeuverTurn m_48;
    int m_68;
};

void readTurn(const SManeuverTurn *turn, short *type, int *angle) __asm__("FUN_082d21b4");

extern CLimTrace s_limTrace __asm__("d_09d46a54");

int SManeuverOptions::readTurnInfo(short *type, int *angle)
{
    if (m_68) {
        readTurn(&m_48, type, angle);
        return m_68;
    }
    readTurn(&m_0, type, angle);
    return m_68;
}

int CLim::setState(int state)
{
    if (state == 2) {
        stop(1);
        CLimMessage *message = m_37888->reserve(8);
        if (message) {
            message->m_type = m_80016 ? 1 : 2;
            message->m_data = &m_78912;
            m_37888->commit(8);
        }
        clear(1);
        m_80008 = 0;
        s_limTrace.print(1, "CLim::changeStateOfOperation changeStateOfOperation done");
    }
    return state;
}
