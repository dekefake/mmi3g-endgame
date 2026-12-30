#ifndef CGMAPVIEWPORTCAMERA_H
#define CGMAPVIEWPORTCAMERA_H

#include "CHBTimer.h"

struct CGMapViewportPosition {
    CGMapViewportPosition(const CGMapViewportPosition &other) : m_x(other.m_x), m_y(other.m_y) {}
    int operator==(const CGMapViewportPosition &other) const { return m_x == other.m_x && m_y == other.m_y; }

    double x() const { return m_x; }
    double y() const { return m_y; }

    double m_x;
    double m_y;
};

struct CGMapViewportCamera {
    CGMapViewportCamera();
    CGMapViewportCamera(const CGMapViewportCamera &other);
    CGMapViewportCamera &operator=(const CGMapViewportCamera &other) __asm__("FUN_08d30b2a");
    const CGMapViewportPosition &center() const __asm__("FUN_08d30c80");
    void setCenter(const CGMapViewportPosition &center) __asm__("FUN_08d30bc0");

    CGMapViewportPosition m_center;
    int m_offset[2];
    short m_rotation;
    float m_scale;
};

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual ~CHBTimerListener();
    virtual void processTimerEvent() = 0;

private:
    int m_4[3];
};

#endif
