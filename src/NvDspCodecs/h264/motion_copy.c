#define STORE_MOTION \
    *out++ = vector; \
    *out++ = reference;
#define STORE_MOTION_ROW STORE_MOTION STORE_MOTION STORE_MOTION STORE_MOTION

void h264bp_fill_motion(const int *motion, int *out)
{
    int vector = motion[0];
    int reference = motion[1];

    STORE_MOTION_ROW
    STORE_MOTION_ROW
    STORE_MOTION_ROW
    STORE_MOTION_ROW
}

void h264bp_copy_motion_row(const int *in, int *out)
{
    *out++ = *in++;
    *out++ = *in++;
    *out++ = *in++;
    *out++ = *in++;
    *out++ = *in++;
    *out++ = *in++;
    *out++ = *in++;
    *out++ = *in++;
}
