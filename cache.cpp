#include "cache.h"

void Cache::set(
    const std::string& key,
    const std::string& value
)
{
    store_[key] = value;
}

std::optional<std::string> Cache::get(
    const std::string& key
) const 
{
    auto it = store_.find(key);
    if (it == store_.end()) return std::nullopt;
    return it->second;
}

bool Cache::remove(
    const std::string& key
)
{
    return store_.erase(key) > 0;
}