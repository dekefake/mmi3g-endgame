/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
struct CNvDspHealthMonitorThread {
    int OnCmd0() __asm__("FUN_08142260");
    int OnCmd1() __asm__("FUN_08142280");
    int OnCmd2() __asm__("FUN_081422a0");
};

int CNvDspHealthMonitorThread::OnCmd0()
{
    return 0;
}

int CNvDspHealthMonitorThread::OnCmd1()
{
    return 0;
}

int CNvDspHealthMonitorThread::OnCmd2()
{
    return 0;
}
