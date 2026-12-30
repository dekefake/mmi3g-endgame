/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SPoint {
    int m_x;
    int m_y;
};

int pointDistance(const SPoint *left, const SPoint *right) __asm__("FUN_082c31b4");
int isPointEmpty(const SPoint *point) __asm__("FUN_082990e0");

class CPointList {
public:
    const SPoint *at(unsigned index) const __asm__("FUN_082edf5c");
    unsigned pointCount() const __asm__("FUN_082ede9e");

private:
    int m_0;
};

class CRGRoundabout {
public:
    void findCenter(SPoint *center, int *radius) const __asm__("FUN_082ee720");

private:
    void centerPoint(SPoint *point) const __asm__("FUN_082ee5f4");
    unsigned pointCount() const __asm__("FUN_082edeb4");

    int m_0;
    CPointList m_points;
};

void CRGRoundabout::findCenter(SPoint *center, int *radius) const
{
    *radius = 0;
    centerPoint(center);
    if (isPointEmpty(center))
        return;
    for (unsigned i = 0; i < pointCount(); i++) {
        int distance = pointDistance(center, m_points.at(i));
        if (distance > *radius)
            *radius = distance;
    }
}

unsigned CRGRoundabout::pointCount() const
{
    return m_points.pointCount();
}
