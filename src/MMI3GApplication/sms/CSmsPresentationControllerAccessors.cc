/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SSmsPresentationControllerData {
public:
    int m_0;
};

class CSmsPresentationController {
public:
    SSmsPresentationControllerData *vf7c() __asm__("FUN_089624e4");

private:
    int m_0[123];
    SSmsPresentationControllerData m_492;
};

SSmsPresentationControllerData *CSmsPresentationController::vf7c()
{
    return &m_492;
}
