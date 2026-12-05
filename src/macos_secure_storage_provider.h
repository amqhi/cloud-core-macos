#ifndef CLOUD_CORE_MACOS_SECURE_STORAGE_PROVIDER_H
#define CLOUD_CORE_MACOS_SECURE_STORAGE_PROVIDER_H

#include "macos_secure_storage_provider_shared.h"
#include "secure_storage_provider.h"

class MacosSecureStorageProvider : public ISecureStorageProvider, public MacosSecureStorageProviderShared
{
public:
    bool set_secure_string(const std::string_view& key, const std::string& value) override;
    std::string get_secure_string(const std::string_view& key, const std::string& default_value) override;
    void remove_secure_string(const std::string_view& key) override;
};

#endif // CLOUD_CORE_MACOS_SECURE_STORAGE_PROVIDER_H
