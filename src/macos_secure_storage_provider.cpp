#include "macos_secure_storage_provider.h"

bool MacosSecureStorageProvider::set_secure_string(const std::string_view& key, const std::string& value)
{
    return setSecureString("com.amqhi.Cloud", key, value);
}

std::string MacosSecureStorageProvider::get_secure_string(const std::string_view& key, const std::string& default_value)
{
    return getSecureString("com.amqhi.Cloud", key, default_value);
}

void MacosSecureStorageProvider::remove_secure_string(const std::string_view& key)
{
    removeSecureString("com.amqhi.Cloud", key);
}
