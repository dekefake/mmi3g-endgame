/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN14CASWDLLogRetryIiEC1Ev=0x08692758 _ZN14CASWDLLogRetryIsEC1Ev=0x08695520 _ZN9CSWLogPtrI14CASWDLLogRetryIiEED1Ev=0x08692894 _ZN9CSWLogPtrI14CASWDLLogRetryIsEED1Ev=0x0869566c _ZN10CSWLogListI15CASWDLLogModuleIiEE6shrinkEv=0x0868e0ac _ZN7CHBListI9CSWLogPtrI15CASWDLLogModuleIiEEE7squeezeEv=0x0868dfe0 _ZN10CSWLogListI15CASWDLLogModuleIiEEixEi=0x0868e1f4 _ZN7CHBListI9CSWLogPtrI15CASWDLLogModuleIiEEEixEi=0x0868e1c0 _ZN10CSWLogListI15CASWDLLogModuleIiEE9removeAllEv=0x0868eba8 _ZN7CHBListI9CSWLogPtrI15CASWDLLogModuleIiEEE5clearEv=0x0868eb6c _ZN10CSWLogListI15CASWDLLogModuleIiEE6appendERK9CSWLogPtrIS1_E=0x0868ed38 _ZN7CHBListI9CSWLogPtrI15CASWDLLogModuleIiEEE6appendERKS3_=0x0868ed1c _ZN10CSWLogListI22CASWDLLogModuleVersionIiEE6appendERK9CSWLogPtrIS1_E=0x0868eec8 _ZN7CHBListI9CSWLogPtrI22CASWDLLogModuleVersionIiEEE6appendERKS3_=0x0868eeac _ZN10CSWLogListI15CASWDLLogModuleIsEE6shrinkEv=0x0868fbb0 _ZN7CHBListI9CSWLogPtrI15CASWDLLogModuleIsEEE7squeezeEv=0x0868fae4 _ZN10CSWLogListI15CASWDLLogModuleIsEEixEi=0x0868fcf8 _ZN7CHBListI9CSWLogPtrI15CASWDLLogModuleIsEEEixEi=0x0868fcc4 _ZN10CSWLogListI15CASWDLLogModuleIsEE9removeAllEv=0x086906bc _ZN7CHBListI9CSWLogPtrI15CASWDLLogModuleIsEEE5clearEv=0x08690680 _ZN10CSWLogListI15CASWDLLogModuleIsEE6appendERK9CSWLogPtrIS1_E=0x0869084c _ZN7CHBListI9CSWLogPtrI15CASWDLLogModuleIsEEE6appendERKS3_=0x08690830 _ZN10CSWLogListI22CASWDLLogModuleVersionIsEE6appendERK9CSWLogPtrIS1_E=0x086909dc _ZN7CHBListI9CSWLogPtrI22CASWDLLogModuleVersionIsEEE6appendERKS3_=0x086909c0 _ZN10CSWLogListI15CASWDLLogDeviceIiEE6shrinkEv=0x0869344c _ZN7CHBListI9CSWLogPtrI15CASWDLLogDeviceIiEEE7squeezeEv=0x08693380 _ZN10CSWLogListI15CASWDLLogDeviceIiEEixEi=0x086935f4 _ZN7CHBListI9CSWLogPtrI15CASWDLLogDeviceIiEEEixEi=0x086935c0 _ZN10CSWLogListI15CASWDLLogDeviceIiEE9removeAllEv=0x086945b0 _ZN7CHBListI9CSWLogPtrI15CASWDLLogDeviceIiEEE5clearEv=0x08694574 _ZN10CSWLogListI15CASWDLLogDeviceIiEE6appendERK9CSWLogPtrIS1_E=0x08694be8 _ZN7CHBListI9CSWLogPtrI15CASWDLLogDeviceIiEEE6appendERKS3_=0x08694bcc _ZN10CSWLogListI14CASWDLLogRetryIiEE6appendERK9CSWLogPtrIS1_E=0x08694d78 _ZN7CHBListI9CSWLogPtrI14CASWDLLogRetryIiEEE6appendERKS3_=0x08694d5c _ZN10CSWLogListI20CASWDLLogApplicationIiEE6appendERK9CSWLogPtrIS1_E=0x08694f9c _ZN7CHBListI9CSWLogPtrI20CASWDLLogApplicationIiEEE6appendERKS3_=0x08694f80 _ZN10CSWLogListI15CASWDLLogDeviceIsEE6shrinkEv=0x08696224 _ZN7CHBListI9CSWLogPtrI15CASWDLLogDeviceIsEEE7squeezeEv=0x08696158 _ZN10CSWLogListI15CASWDLLogDeviceIsEEixEi=0x086963cc _ZN7CHBListI9CSWLogPtrI15CASWDLLogDeviceIsEEEixEi=0x08696398 _ZN10CSWLogListI15CASWDLLogDeviceIsEE9removeAllEv=0x08697394 _ZN7CHBListI9CSWLogPtrI15CASWDLLogDeviceIsEEE5clearEv=0x08697358 _ZN10CSWLogListI15CASWDLLogDeviceIsEE6appendERK9CSWLogPtrIS1_E=0x086979cc _ZN7CHBListI9CSWLogPtrI15CASWDLLogDeviceIsEEE6appendERKS3_=0x086979b0 _ZN10CSWLogListI14CASWDLLogRetryIsEE6appendERK9CSWLogPtrIS1_E=0x08697b5c _ZN7CHBListI9CSWLogPtrI14CASWDLLogRetryIsEEE6appendERKS3_=0x08697b40 _ZN10CSWLogListI20CASWDLLogApplicationIsEE6appendERK9CSWLogPtrIS1_E=0x08697d80 _ZN7CHBListI9CSWLogPtrI20CASWDLLogApplicationIsEEE6appendERKS3_=0x08697d64 */
#include "CASWDLLogPostConditionReader.h"
#include "CASWDLLogPreConditionReader.h"

template <class Size> CASWDLLogRetry<Size>::CASWDLLogRetry() : m_number(0), m_result(0)
{
}

template <class T> CSWLogPtr<T>::~CSWLogPtr()
{
    delete m_object;
}

template <class T> void CSWLogList<T>::shrink()
{
    m_list.squeeze();
}

template <class T> CSWLogPtr<T> &CSWLogList<T>::operator[](int index)
{
    return m_list[index];
}

template <class T> void CSWLogList<T>::removeAll()
{
    m_list.clear();
}

template <class T> void CSWLogList<T>::append(const CSWLogPtr<T> &object)
{
    m_list.append(object);
}

template CASWDLLogRetry<int>::CASWDLLogRetry();
template CASWDLLogRetry<short>::CASWDLLogRetry();
template CSWLogPtr<CASWDLLogRetry<int> >::~CSWLogPtr();
template CSWLogPtr<CASWDLLogRetry<short> >::~CSWLogPtr();

template void CSWLogList<CASWDLLogModule<int> >::shrink();
template CSWLogPtr<CASWDLLogModule<int> > &CSWLogList<CASWDLLogModule<int> >::operator[](int index);
template void CSWLogList<CASWDLLogModule<int> >::removeAll();
template void CSWLogList<CASWDLLogModule<int> >::append(const CSWLogPtr<CASWDLLogModule<int> > &object);
template void CSWLogList<CASWDLLogModuleVersion<int> >::append(const CSWLogPtr<CASWDLLogModuleVersion<int> > &object);

template void CSWLogList<CASWDLLogModule<short> >::shrink();
template CSWLogPtr<CASWDLLogModule<short> > &CSWLogList<CASWDLLogModule<short> >::operator[](int index);
template void CSWLogList<CASWDLLogModule<short> >::removeAll();
template void CSWLogList<CASWDLLogModule<short> >::append(const CSWLogPtr<CASWDLLogModule<short> > &object);
template void CSWLogList<CASWDLLogModuleVersion<short> >::append(const CSWLogPtr<CASWDLLogModuleVersion<short> > &object);

template void CSWLogList<CASWDLLogDevice<int> >::shrink();
template CSWLogPtr<CASWDLLogDevice<int> > &CSWLogList<CASWDLLogDevice<int> >::operator[](int index);
template void CSWLogList<CASWDLLogDevice<int> >::removeAll();
template void CSWLogList<CASWDLLogDevice<int> >::append(const CSWLogPtr<CASWDLLogDevice<int> > &object);
template void CSWLogList<CASWDLLogRetry<int> >::append(const CSWLogPtr<CASWDLLogRetry<int> > &object);
template void CSWLogList<CASWDLLogApplication<int> >::append(const CSWLogPtr<CASWDLLogApplication<int> > &object);

template void CSWLogList<CASWDLLogDevice<short> >::shrink();
template CSWLogPtr<CASWDLLogDevice<short> > &CSWLogList<CASWDLLogDevice<short> >::operator[](int index);
template void CSWLogList<CASWDLLogDevice<short> >::removeAll();
template void CSWLogList<CASWDLLogDevice<short> >::append(const CSWLogPtr<CASWDLLogDevice<short> > &object);
template void CSWLogList<CASWDLLogRetry<short> >::append(const CSWLogPtr<CASWDLLogRetry<short> > &object);
template void CSWLogList<CASWDLLogApplication<short> >::append(const CSWLogPtr<CASWDLLogApplication<short> > &object);
