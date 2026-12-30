/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CPlaybackController4vf9cERKi=0x083f8700 */
class CPlaybackController {
public:
    void vf9c(const int &value);

private:
    int m_0[96];
    int m_384;
};

void CPlaybackController::vf9c(const int &value)
{
    m_384 = value;
}
