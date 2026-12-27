#pragma once

#include <cstddef>
#include <cstdint>
#include <optional>

namespace mem {
[[nodiscard]] std::uintptr_t ModuleBase() noexcept;

[[nodiscard]] std::uintptr_t Resolve(std::uintptr_t staticAddress) noexcept;

[[nodiscard]] bool IsPlausiblePointer(std::uintptr_t address) noexcept;

[[nodiscard]] bool ReadRaw(std::uintptr_t address, void* out, std::size_t size) noexcept;

template <typename T>
[[nodiscard]] std::optional<T> Read(std::uintptr_t address) noexcept
{
    T value{};
    if (!ReadRaw(address, &value, sizeof(T))) {
        return std::nullopt;
    }
    return value;
}

[[nodiscard]] std::optional<std::uintptr_t> ReadPointer(std::uintptr_t address) noexcept;

}  // namespace mem
