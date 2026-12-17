#pragma once

#include <Windows.h>
#include <vector>
#include <string>
#include <sstream>
#include <iomanip>
#include <concepts>

// forward declarations
std::wstring ShowFolderBrowserDialog(HWND hWnd);
void FindFilesWithExtension(const std::wstring& directory, const std::wstring& extension, std::vector<std::wstring>& fileList);
std::vector<std::wstring> FindFilesInDirectory(const std::wstring& path, const std::wstring& extension);
double getTotalPathSize(const std::vector<std::wstring>& paths);

//templates
template <std::floating_point T>
std::wstring fpToWstring(T value, int precision) {
    std::wostringstream output;
    output << std::fixed << std::setprecision(precision) << value;
    return output.str();
}

