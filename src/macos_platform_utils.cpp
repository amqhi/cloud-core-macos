#include "macos_platform_utils.h"

std::string MacosPlatformUtils::get_file_sha256_checksum(const std::string& file_path) const
{
    return getFileSha256Checksum(file_path);
}

std::string MacosPlatformUtils::get_device_name() const
{
    return getDeviceName();
}
