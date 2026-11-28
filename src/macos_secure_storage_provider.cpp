// This Source Code Form is subject to the terms of the Mozilla Public
// License, v. 2.0. If a copy of the MPL was not distributed with this
// file, You can obtain one at https://mozilla.org/MPL/2.0/.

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
