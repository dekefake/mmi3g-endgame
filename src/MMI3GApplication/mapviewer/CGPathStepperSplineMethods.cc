/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGFixedValue {
public:
    int rounded() const __asm__("FUN_09245114");

    int m_0;
};

class CGPathStepperLinear {
public:
    int vf18() const __asm__("FUN_08d03bc0");
    void vf3c() __asm__("FUN_08d03d9c");

    short m_0[23];
    unsigned short m_46;
};

class CGPathStepperSpline {
public:
    int rounded() const __asm__("FUN_08d00944");
    int vf20() const __asm__("FUN_08d00960");
    int vf24() const __asm__("FUN_08d0097c");
    int vf28() const __asm__("FUN_08d00998");

    int m_0[439];
    CGFixedValue m_rounded;
    CGFixedValue m_1760;
};

int CGPathStepperSpline::rounded() const
{
    return m_rounded.rounded();
}

int CGPathStepperSpline::vf20() const
{
    return m_1760.rounded();
}

int CGPathStepperSpline::vf24() const
{
    return m_rounded.rounded();
}

int CGPathStepperSpline::vf28() const
{
    return m_1760.rounded();
}

int CGPathStepperLinear::vf18() const
{
    return m_46;
}

void CGPathStepperLinear::vf3c()
{
}
