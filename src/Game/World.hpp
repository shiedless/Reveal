#pragma once

#include <cstdint>
#include <optional>
#include <vector>

namespace game {
struct Vector {
    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
};

struct Vector2 {
    float x = 0.0f;
    float y = 0.0f;
};

struct Rotator {
    float pitch = 0.0f;
    float yaw = 0.0f;
    float roll = 0.0f;
};

struct View {
    Vector location{};
    Rotator rotation{};
    float fov = 90.0f;
};

[[nodiscard]] std::optional<View> Camera() noexcept;

[[nodiscard]] std::vector<std::uintptr_t> Actors() noexcept;

[[nodiscard]] bool IsCharacter(std::uintptr_t actor) noexcept;

[[nodiscard]] bool Bones(std::uintptr_t actor, std::vector<Vector>& out) noexcept;

[[nodiscard]] std::optional<Vector2> WorldToScreen(const View& view, Vector world,
                                                   float screenWidth,
                                                   float screenHeight) noexcept;

}  // namespace game
