#include "../api/precomp.hpp"

#include <cstdarg>
#include <cstdio>

namespace XCOMPRESS
{
void XMCDPRINT(char* Format, ...)
{
    char string[260]{};
    va_list ArgList;
    va_start(ArgList, Format);
    _vsnprintf(string, 0x104, Format, ArgList);
    va_end(ArgList);
    OutputDebugStringA(string);
}
}
