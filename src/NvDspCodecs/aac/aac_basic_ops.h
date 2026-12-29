#ifndef AAC_BASIC_OPS_H
#define AAC_BASIC_OPS_H

static inline int add16(int a, int b)
{
    return _sshl(a + b, 16) >> 16;
}

static inline int sub16(int a, int b)
{
    return _sshl(a - b, 16) >> 16;
}

static inline int shl16(int a, short shift)
{
    return _spack2(0, _sshvl(a, shift));
}

static inline int shr16(int a, short shift)
{
    return _spack2(0, _sshvr(a, shift));
}

static inline int negate16(int a)
{
    return _spack2(0, -a);
}

#endif
