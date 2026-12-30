#if defined(LINUX)
	#include "platform.h"
#else
	#include <windows.h>
#endif

void CRTFreeData(void *pData)
{
  free(pData);
}

void CRTDeleteArray(void *pData)
{
  delete [] pData;
}