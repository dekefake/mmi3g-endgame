/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGCameraParameters {
public:
    CGCameraParameters &operator=(const CGCameraParameters &other) __asm__("FUN_08d31550");
    CGCameraParameters &copy(const CGCameraParameters &other) __asm__("FUN_08d31594");
};

CGCameraParameters &CGCameraParameters::copy(const CGCameraParameters &other)
{
    return *this = other;
}
