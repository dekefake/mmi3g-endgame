/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMmeBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0845fb82");
};

class CMmeForwarder : public CMmeBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0845fba0");
};

class CPMMEPlayerFolderCtrl {
public:
    int requestFolderForTrack(int b) __asm__("FUN_087b9c50");
};

class CPMMEFolderBrowser : public CPMMEPlayerFolderCtrl {
public:
    int forward(int b, int c, int d) __asm__("FUN_087b9db4");
};
int CMmeForwarder::forward(int b, int c, int d)
{
    return CMmeBase::call(b, c, d);
}

int CPMMEFolderBrowser::forward(int b, int c, int d)
{
    return CPMMEPlayerFolderCtrl::requestFolderForTrack(b);
}
