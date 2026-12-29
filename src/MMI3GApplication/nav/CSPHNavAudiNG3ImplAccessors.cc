/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSisStatus;

class CSPHNavSisCtrl {
public:
    void requestStatus(CSisStatus *status) __asm__("FUN_08596f7c");

    int m_0;
};

class CSPHNavAudiNG3ImplData {
public:
    void vf334(CSisStatus *status) __asm__("FUN_08589434");

    int m_0;
};

class CSPHNavAudiNG3Impl {
public:
    void vf334(CSisStatus *status) __asm__("FUN_0856fa40");

private:
    int m_0[737];
    CSPHNavSisCtrl m_2948;
    int m_2952[494];
    CSPHNavAudiNG3ImplData m_4928;
};

void CSPHNavAudiNG3Impl::vf334(CSisStatus *status)
{
    m_2948.requestStatus(status);
    m_4928.vf334(status);
}
