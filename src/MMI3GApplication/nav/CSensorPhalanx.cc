/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memset=0x0804b7cc _ZN14CSensorPhalanxC1Ev=0x09378f90 _ZTV14CSensorPhalanx=0x09a1ab64 _ZN21CSensorTelegramSourceC1Ev=0x093822b4 _ZN10CSensorGpsC1EP12CSensorWheel=0x093800a4 _ZN12CSensorWheelC1Ev=0x09374dfc _ZN18CSensorGyroQualityC1Ev=0x09381dd4 _ZN18CSensorWheelMotionC1Ev=0x093818e0 _ZN17CSensorStandstillC1Ev=0x0938183c _ZN11CGyroKalmanC1Ev=0x0937b8ac _ZN14CSensorConsoleC1Ev=0x09378f34 _ZN11CSensorLineC1Ev=0x09376278 _ZN18CSensorCorrelationC1Ev=0x09380fb0 */
#include "CSensorPhalanx.h"

extern CSensorPhalanx *activePhalanx __asm__("d_09a5f9d8");

CSensorPhalanx::CSensorPhalanx()
    : m_isCalibrationRequested(0), m_requestedCalibration(0), m_calibrationState(0),
      m_savedState(0), m_isCalibrated(-1), m_isLoaded(0), m_manufacturerCalibration(0), m_gps(&m_wheel), m_3248(0),
      m_virtualSample(), m_data(), m_gpsDistance(0), m_turnCorrelation(0), m_turnRate(0), m_turnRatio(0),
      m_rotation(0), m_headings(), m_3368(0), m_3372(), m_3380(), m_3388(0), m_signalCount(0), m_signalTime(0),
      m_signalState(0), m_checkCount(0), m_reverseCount(0), m_checkMileage(0), m_checkDistance(0), m_isChecked(0),
      m_distance(0), m_gpsUsage(0), m_gpsUsageTime(0), m_lastTime(0), m_elapsedTime(0), m_updateCount(0), m_4108(0),
      m_text(), m_command(), m_argument(), m_number(0), m_hasOtherVersion(0), m_4240(0), m_4244(0), m_updateAge(0),
      m_mileage(0), m_savedMileage(0), m_mileageInterval(0), m_nextMileage(0), m_virtualWheel(),
      m_isVirtualWheelStopped(0), m_gpsAge(0), m_4292(0), m_variant(0), m_temperatureSensor(0), m_gpsTurnRate(0),
      m_gpsHeading(0), m_gpsX(0), m_gpsY(0), m_accelerations(), m_accelerationIndex(0), m_acceleration(0),
      m_lastSpeed(0), m_lastSpeedTime(0), m_isWheelSeen(1)
{
    activePhalanx = this;
}

int CSensorPhalanx::isGpsIgnored() const
{
    return m_4292;
}
