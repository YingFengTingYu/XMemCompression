#pragma once

#include <windows.h>

#include <cstddef>

namespace XCOMPRESS
{
inline void* XMCDMemAlloc(std::size_t Size)
{
    return ::HeapAlloc(::GetProcessHeap(), 0, Size);
}

inline void XMCDMemFree(void* pMemory)
{
    ::HeapFree(::GetProcessHeap(), 0, pMemory);
}
}
