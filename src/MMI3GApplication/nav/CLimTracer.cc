/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLimTracer {
public:
    int isStart() const __asm__("FUN_08efd168");
    int isForward() const __asm__("FUN_08efd178");
    int getState() const __asm__("FUN_08efd188");
    int isEmpty() const __asm__("FUN_08efd198");

private:
    int m_pad0;
    int m_state;
    int m_start;
    int m_forward;
};

int CLimTracer::isStart() const
{
    return m_start;
}

int CLimTracer::isForward() const
{
    return m_forward;
}

int CLimTracer::getState() const
{
    return m_state;
}

int CLimTracer::isEmpty() const
{
    return m_state;
}
