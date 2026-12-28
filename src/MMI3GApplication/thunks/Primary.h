#pragma interface

template <int Size> struct Primary {
    virtual void first();
    int space[Size / 4 - 1];
};

template <> struct Primary<4> {
    virtual void first();
};
