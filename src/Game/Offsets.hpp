#pragma once

#include <cstddef>
#include <cstdint>

namespace off {
inline constexpr std::uintptr_t kGWorld = 0x10AA11EA0ULL;

inline constexpr std::size_t kPersistentLevel = 0x30;
inline constexpr std::size_t kGameInstance = 0x80;

inline constexpr std::size_t kLevelActors = 0xA8;

inline constexpr std::size_t kArrayData = 0x0;
inline constexpr std::size_t kArrayCount = 0x8;

inline constexpr std::size_t kObjectClass = 0x10;

inline constexpr std::size_t kMesh = 0x510;

inline constexpr std::size_t kComponentToWorld = 0x210;

inline constexpr std::size_t kSpaceBasesArray = 0xA30;
inline constexpr std::size_t kSpaceBasesStride = 0x10;
inline constexpr std::size_t kSpaceBasesIndex = 0xAA4;
inline constexpr std::size_t kSpaceBasesDataInSlot = 0x0;
inline constexpr std::size_t kSpaceBasesCountInSlot = 0x8;

inline constexpr std::size_t kLocalPlayers = 0x48;
inline constexpr std::size_t kPlayerController = 0x30;
inline constexpr std::size_t kCameraManager = 0x548;

inline constexpr std::size_t kCameraPov = 0x530;
inline constexpr std::size_t kPovLocation = 0x0;
inline constexpr std::size_t kPovRotation = 0x18;
inline constexpr std::size_t kPovFov = 0x24;

}  // namespace off
