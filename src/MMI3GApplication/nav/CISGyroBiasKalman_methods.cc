/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class CSensorDataWriter;

class SData2 {
public:
    char m_data0[2];
};

class CISGyroBiasKalman {
public:
    int save(CSensorDataWriter &sensorDataWriter) __asm__("FUN_0937a998");

    char m_unused0[476];
    SData2 m_476;
    SData2 m_478;
    SData2 m_480;
    char m_unused482[14];
    SData2 m_496;
    char m_unused498[2];
    SData2 m_500;
    char m_unused502[2];
    SData2 m_504;
    char m_unused506[2];
    SData2 m_508;
    char m_unused510[2];
    SData2 m_512;
};

class CSensorDataWriter {
public:
    int update(int, int, SData2 *) __asm__("FUN_09375d7c");
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

void update2() __asm__("FUN_0937ae70");
int update3(int, int, int) __asm__("FUN_0937ae8c");
int query(int value) __asm__("FUN_0937aee0");
void update4() __asm__("FUN_0937af28");
int update5(int, int, int) __asm__("FUN_0937af5c");
int query2(int value) __asm__("FUN_0937afb0");
int accumulateKalmanGains5(SData *, int) __asm__("FUN_0937b044");
int accumulateKalmanGains52(SData *data, int value) __asm__("FUN_0937b084");

int CISGyroBiasKalman::save(CSensorDataWriter &sensorDataWriter)
{
    sensorDataWriter.update(1200, 4, &m_512);
    sensorDataWriter.update(1201, 2, &m_478);
    sensorDataWriter.update(1202, 2, &m_480);
    sensorDataWriter.update(1203, 2, &m_476);
    sensorDataWriter.update(1210, 4, &m_496);
    sensorDataWriter.update(1211, 4, &m_500);
    sensorDataWriter.update(1212, 4, &m_504);
    sensorDataWriter.update(1213, 4, &m_508);
    return sensorDataWriter.update(1294, 2, &m_478);
}

int query(int value)
{
    update2();
    update3(value, 0, 1);
    update3(value, 0, 2);
    update3(value, 0, 3);
    return update3(value, 0, 4);
}

int query2(int value)
{
    update4();
    update5(value, 0, 1);
    update5(value, 0, 2);
    update5(value, 0, 3);
    return update5(value, 0, 4);
}

int accumulateKalmanGains52(SData *data, int value)
{
    data->vf04();
    data->vf08();
    data->vf0c();
    return accumulateKalmanGains5(data, value);
}
