#pragma once

#include <tgbm/api/types/all_fwd.hpp>
#include <tgbm/api/types/ChatShareThemeEmoji.hpp>
#include <tgbm/api/types/ChatShareThemeUniqueGift.hpp>

namespace tgbm::api {

/*This object describes the theme of the screen for sharing a link to a user or a chat. Currently, it can be
 * one of*/
struct ChatShareTheme {
  oneof<ChatShareThemeEmoji, ChatShareThemeUniqueGift> data;
  static constexpr std::string_view discriminator = "type";
  enum struct type_e {
    k_emoji,
    k_uniquegift,
    nothing,
  };

  static constexpr size_t variant_size = size_t(type_e::nothing);
  type_e type() const {
    return static_cast<type_e>(data.index());
  }
  ChatShareThemeEmoji* get_emoji() noexcept {
    return data.get_if<ChatShareThemeEmoji>();
  }
  const ChatShareThemeEmoji* get_emoji() const noexcept {
    return data.get_if<ChatShareThemeEmoji>();
  }
  ChatShareThemeUniqueGift* get_uniquegift() noexcept {
    return data.get_if<ChatShareThemeUniqueGift>();
  }
  const ChatShareThemeUniqueGift* get_uniquegift() const noexcept {
    return data.get_if<ChatShareThemeUniqueGift>();
  }
  static constexpr type_e discriminate(std::string_view val) {
    return string_switch<type_e>(val)
        .case_("emoji", type_e::k_emoji)
        .case_("unique_gift", type_e::k_uniquegift)
        .or_default(type_e::nothing);
  }

  static constexpr decltype(auto) discriminate(std::string_view val, auto&& visitor) {
    if (val == "emoji")
      return visitor.template operator()<ChatShareThemeEmoji>();
    if (val == "unique_gift")
      return visitor.template operator()<ChatShareThemeUniqueGift>();
    return visitor.template operator()<void>();
  }

  std::string_view discriminator_now() const noexcept {
    using enum ChatShareTheme::type_e;
    switch (type()) {
      case k_emoji:
        return "emoji";
      case k_uniquegift:
        return "unique_gift";
      case nothing:
        return "";
      default:
        unreachable();
    }
  }
};

}  // namespace tgbm::api
