#pragma once

#include <tgbm/api/types/all_fwd.hpp>
#include <tgbm/api/types/EmojiTypeEmoji.hpp>
#include <tgbm/api/types/EmojiTypeCustomEmoji.hpp>

namespace tgbm::api {

/*This object describes an emoji. Currently, it can be one of*/
struct EmojiType {
  oneof<EmojiTypeEmoji, EmojiTypeCustomEmoji> data;
  static constexpr std::string_view discriminator = "type";
  enum struct type_e {
    k_emoji,
    k_customemoji,
    nothing,
  };

  static constexpr size_t variant_size = size_t(type_e::nothing);
  type_e type() const {
    return static_cast<type_e>(data.index());
  }
  EmojiTypeEmoji* get_emoji() noexcept {
    return data.get_if<EmojiTypeEmoji>();
  }
  const EmojiTypeEmoji* get_emoji() const noexcept {
    return data.get_if<EmojiTypeEmoji>();
  }
  EmojiTypeCustomEmoji* get_customemoji() noexcept {
    return data.get_if<EmojiTypeCustomEmoji>();
  }
  const EmojiTypeCustomEmoji* get_customemoji() const noexcept {
    return data.get_if<EmojiTypeCustomEmoji>();
  }
  static constexpr type_e discriminate(std::string_view val) {
    return string_switch<type_e>(val)
        .case_("emoji", type_e::k_emoji)
        .case_("custom_emoji", type_e::k_customemoji)
        .or_default(type_e::nothing);
  }

  static constexpr decltype(auto) discriminate(std::string_view val, auto&& visitor) {
    if (val == "emoji")
      return visitor.template operator()<EmojiTypeEmoji>();
    if (val == "custom_emoji")
      return visitor.template operator()<EmojiTypeCustomEmoji>();
    return visitor.template operator()<void>();
  }

  std::string_view discriminator_now() const noexcept {
    using enum EmojiType::type_e;
    switch (type()) {
      case k_emoji:
        return "emoji";
      case k_customemoji:
        return "custom_emoji";
      case nothing:
        return "";
      default:
        unreachable();
    }
  }
};

}  // namespace tgbm::api
