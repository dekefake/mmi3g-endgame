/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

class CAmpLCItem;
class CTIMLoggingAttribute;
class DAB;
struct TunerObject2;
struct TunerObject3;

class CAmpLCItem {
public:
    void send(int) __asm__("FUN_08c5b6ac");
};

class CTIMLoggingAttribute : public CAmpLCItem {
public:
    int setLevel(int) __asm__("FUN_089a3b28");

    int m_0;
};

class DAB {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38(void *);
    void set(int *) __asm__("FUN_088ae950");

    int m_pad4[109];
    char m_440[1276];
    int m_1716;
};

struct TunerObject2 {
    int m_pad0[107];
    TunerObject3 *m_428;
    int m_pad432[5];
    int m_452;
    int m_pad456[5];
    int m_476;
};

struct TunerObject3 {
    int m_pad0[916];
    CTIMLoggingAttribute m_3664;
};

void sendRecordCommand(TunerObject2 *command, int value) __asm__("FUN_089a3e7c");

void DAB::set(int *data)
{
    m_1716 = *data;
    vf38(m_440);
}

void sendRecordCommand(TunerObject2 *command, int value)
{
    if (value) {
        if (value == 3 && command->m_476 == 6) {
            command->m_452 = 1;
            return;
        }
        command->m_428->m_3664.setLevel(value);
        command->m_428->m_3664.send(0);
    }
}
