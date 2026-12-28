/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */

struct STraceChannel;

struct SSensorData {
    unsigned short m_status;
    unsigned short m_left;
    unsigned short m_right;
    short m_magnet[3];
    short m_gyro;
    unsigned short m_gyroCount;
    unsigned short m_hundredths;
};

struct SGpsData {
    unsigned char m_type;
    signed char m_hour;
    signed char m_minute;
    signed char m_second;
    signed char m_hundredth;
    signed char m_day;
    signed char m_month;
    signed char m_year;
    long m_longitude;
    long m_latitude;
    long m_altitude;
    char m_20[6];
    short m_direction;
    short m_speed;
    char m_30[6];
    long m_name;
    long m_almanac;
    short m_precision[3];
    char m_50;
    signed char m_fix;
    int m_52;
};

struct SPositionBasket {
    int m_state;
    long m_x;
    long m_y;
    int m_area;
    long m_twid;
    int m_20;
    long m_offset;
    short m_28;
    short m_direction;
    short m_speed;
    char m_34[18];
    short m_gpsValid;
    short m_gpsFix;
    short m_gpsSatellites;
    short m_gpsHour;
    short m_gpsMinute;
    short m_gpsSecond;
    short m_gpsError;
    short m_errorHour;
    short m_errorMinute;
    short m_errorSecond;
    short m_year;
    short m_month;
    short m_day;
    short m_hour;
    short m_minute;
    short m_second;
    int m_84;
    short m_calibration;
};

struct SRouteHandle {
    int m_values[222];
};

enum { PositionBasket = 4, TextSize = 150, LastLine = 99 };

extern STraceChannel controllerTrace __asm__("d_09a5b6a4");
extern short sensorLine __asm__("d_09a5be88");
extern char sensorText[TextSize] __asm__("d_09d23098");
extern const char s_peekFailed[] __asm__("s_098919bc");
extern const char s_gpsFailed[] __asm__("s_09891a34");
extern const char s_endless[] __asm__("s_09891aa8");
extern const char s_unknownGps[] __asm__("s_09891b20");
extern const char s_basketFailed[] __asm__("s_09891b9c");
extern const char s_begin[] __asm__("s_09891c0c");
extern const char s_sensor[] __asm__("s_09891c1c");
extern const char s_wheels[] __asm__("s_09891c24");
extern const char s_magnet[] __asm__("s_09891c48");
extern const char s_gyro[] __asm__("s_09891c64");
extern const char s_status[] __asm__("s_09891c7c");
extern const char s_gps[] __asm__("s_09891c94");
extern const char s_gpsTime[] __asm__("s_09891c9c");
extern const char s_gpsPosition[] __asm__("s_09891ccc");
extern const char s_gpsSatellites[] __asm__("s_09891cf4");
extern const char s_gpsName[] __asm__("s_09891d20");
extern const char s_gpsDirection[] __asm__("s_09891d30");
extern const char s_position[] __asm__("s_09891d50");
extern const char s_positionStatus[] __asm__("s_09891d58");
extern const char s_positionTwid[] __asm__("s_09891d70");
extern const char s_offRoad[] __asm__("s_09891d88");
extern const char s_coordinate[] __asm__("s_09891d98");
extern const char s_noCoordinate[] __asm__("s_09891dbc");
extern const char s_positionGps[] __asm__("s_09891dcc");
extern const char s_positionDate[] __asm__("s_09891e0c");
extern const char s_noRoute[] __asm__("s_09891e40");
extern const char s_route[] __asm__("s_09891e5c");
extern const char s_end[] __asm__("s_09891e7c");

void controllerLog(STraceChannel *channel, const char *format, ...) __asm__("FUN_08e832b0");
int printText(char *text, int size, const char *format, ...) __asm__("FUN_08e85840");
int peekSensorData(SSensorData *data) __asm__("FUN_08ef0a68");
int getGpsData(SGpsData *data) __asm__("FUN_08ef0a98");
int getSatellites() __asm__("FUN_08ef0ac8");
int readBasket(int basket, void *data, unsigned size) __asm__("FUN_08e82bdc");
void openRoute(SRouteHandle *handle) __asm__("FUN_08ecdb84");
int isRouteInvalid(SRouteHandle *handle) __asm__("FUN_08ecce40");
int getRouteTime(SRouteHandle *handle) __asm__("FUN_08ecf7fc");
int getRouteDistance(SRouteHandle *handle) __asm__("FUN_08ecf904");
int getRouteVias(SRouteHandle *handle) __asm__("FUN_08ecfa1c");
const char *getSensorLine(int line, int step) __asm__("FUN_08ebab2c");

#define logError(...) do { controllerLog(&controllerTrace, __VA_ARGS__); } while (0)

const char *getSensorLine(int line, int step)
{
    SSensorData sensor;
    SGpsData gps;
    SPositionBasket position;
    SRouteHandle route;
    int error;
    int attempts = 0;
    if (line >= 0)
        sensorLine = line;
    else
        sensorLine += step;
    error = peekSensorData(&sensor);
    if (error)
        logError(s_peekFailed, error, 506);
    error = getGpsData(&gps);
    if (error)
        logError(s_gpsFailed, error, 512);
    else if (gps.m_type != 1)
        logError(s_unknownGps, -1, 516, gps.m_type);
    error = readBasket(PositionBasket, &position, sizeof(position));
    if ((unsigned short)error != sizeof(position)) {
        if (error)
            logError(s_basketFailed, error, 522);
        position.m_state = 0;
    }
    for (;;) {
        if (++attempts > LastLine) {
            logError(s_endless, -1, 532, sensorLine, line, step);
            return 0;
        }
        switch (sensorLine) {
        case 0:
            return s_begin;
        case 10:
            return s_sensor;
        case 11:
            printText(sensorText, TextSize, s_wheels, sensorLine, sensor.m_status, sensor.m_left, sensor.m_right, 0, 0);
            return sensorText;
        case 12:
            printText(sensorText, TextSize, s_magnet, sensorLine, 0, 0, 0);
            return sensorText;
        case 13:
            printText(sensorText, TextSize, s_gyro, sensorLine, sensor.m_gyro, sensor.m_gyroCount);
            return sensorText;
        case 14:
            printText(sensorText, TextSize, s_status, sensorLine, sensor.m_status, sensor.m_hundredths);
            return sensorText;
        case 20:
            return s_gps;
        case 21:
            printText(sensorText, TextSize, s_gpsTime, sensorLine, gps.m_day, gps.m_month, (gps.m_year + 2000) % 100,
                gps.m_hour, gps.m_minute, gps.m_second, gps.m_hundredth);
            return sensorText;
        case 22:
            printText(sensorText, TextSize, s_gpsPosition, sensorLine, gps.m_longitude, gps.m_latitude, gps.m_altitude,
                (unsigned char)gps.m_fix);
            return sensorText;
        case 23: {
            int satellites = getSatellites();
            printText(sensorText, TextSize, s_gpsSatellites, sensorLine, (unsigned char)gps.m_fix, satellites & 127,
                (short)(satellites >> 7) & 127, gps.m_almanac, gps.m_precision[0]);
            return sensorText;
        }
        case 24:
            printText(sensorText, TextSize, s_gpsName, sensorLine, gps.m_name);
            return sensorText;
        case 25:
            printText(sensorText, TextSize, s_gpsDirection, sensorLine, gps.m_direction, gps.m_speed);
            return sensorText;
        case 30:
            return s_position;
        case 31:
            printText(sensorText, TextSize, s_positionStatus, sensorLine, position.m_state, position.m_calibration);
            return sensorText;
        case 32:
            if (position.m_state > 3)
                printText(sensorText, TextSize, s_positionTwid, sensorLine, position.m_twid, position.m_offset);
            else
                printText(sensorText, TextSize, s_offRoad, sensorLine);
            return sensorText;
        case 33:
            if (position.m_state > 2)
                printText(sensorText, TextSize, s_coordinate, sensorLine, position.m_speed, position.m_x, position.m_x,
                    position.m_direction);
            else
                printText(sensorText, TextSize, s_noCoordinate, sensorLine);
            return sensorText;
        case 34:
            printText(sensorText, TextSize, s_positionGps, sensorLine, position.m_gpsValid, position.m_gpsFix,
                position.m_gpsSatellites, position.m_gpsHour, position.m_gpsMinute, position.m_gpsSecond,
                position.m_gpsError, position.m_errorHour, position.m_errorMinute, position.m_errorSecond);
            return sensorText;
        case 35:
            printText(sensorText, TextSize, s_positionDate, sensorLine, position.m_day, position.m_month, position.m_year,
                position.m_hour, position.m_minute, position.m_second);
            return sensorText;
        case 60:
            openRoute(&route);
            error = isRouteInvalid(&route);
            if (error)
                printText(sensorText, TextSize, s_noRoute, sensorLine, error);
            else
                printText(sensorText, TextSize, s_route, sensorLine, getRouteDistance(&route), getRouteTime(&route),
                    getRouteVias(&route));
            return sensorText;
        case LastLine:
            return s_end;
        default:
            if (!step)
                return 0;
            sensorLine += step;
            if (sensorLine < 0)
                sensorLine = LastLine;
            if (sensorLine > LastLine)
                sensorLine = 0;
        }
    }
}
