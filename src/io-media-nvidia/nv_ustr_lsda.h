#include <pthread.h>
#pragma weak pthread_create
static inline int nv_ustr_lsda_gthr_() { return &pthread_create != 0; }
#ifndef __gthread_active_p
#define __gthread_active_p(x) nv_ustr_lsda_gthr_##x()
#endif
#include <string.h>
#ifndef _CPP_STRING
#define _CPP_STRING 1
#include <bits/c++config.h>
#include <bits/stringfwd.h>
#include <bits/char_traits.h>
#include <memory>
#include <bits/type_traits.h>
#include <iosfwd>
#include <bits/stl_iterator.h>
#include <bits/stl_function.h>
#include <bits/basic_string.h>
#include <algorithm>
#define __throw_length_error(s) __throw_length_error((const char *)0)
#define __throw_logic_error(s) __throw_logic_error((const char *)0)
#include <bits/basic_string.tcc>
#undef __throw_length_error
#undef __throw_logic_error
#endif

namespace std {
template<> inline unsigned short *char_traits<unsigned short>::copy(unsigned short *d, const unsigned short *s, size_t n)
{
    return (unsigned short *)memcpy(d, s, n * sizeof(unsigned short));
}
template<> inline unsigned short *char_traits<unsigned short>::move(unsigned short *d, const unsigned short *s, size_t n)
{
    return (unsigned short *)memmove(d, s, n * sizeof(unsigned short));
}
}

typedef std::basic_string<unsigned short> nv_ustr_lsda_t;
template nv_ustr_lsda_t &nv_ustr_lsda_t::_M_replace(nv_ustr_lsda_t::iterator, nv_ustr_lsda_t::iterator, const unsigned short *, const unsigned short *, std::input_iterator_tag);
#ifndef NV_USTR_NO_DESTROY
template void nv_ustr_lsda_t::_Rep::_M_destroy(const std::allocator<unsigned short> &) throw();
#endif
template void nv_ustr_lsda_t::_M_mutate(nv_ustr_lsda_t::size_type, nv_ustr_lsda_t::size_type, nv_ustr_lsda_t::size_type);
template nv_ustr_lsda_t::_Rep *nv_ustr_lsda_t::_Rep::_S_create(nv_ustr_lsda_t::size_type, const std::allocator<unsigned short> &);
template void nv_ustr_lsda_t::reserve(nv_ustr_lsda_t::size_type);
template unsigned short *nv_ustr_lsda_t::_S_construct(const unsigned short *, const unsigned short *, const std::allocator<unsigned short> &, std::forward_iterator_tag);
