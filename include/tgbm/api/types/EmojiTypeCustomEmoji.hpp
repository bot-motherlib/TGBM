#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*A custom emoji.*/
struct EmojiTypeCustomEmoji {
  /* Identifier of the custom emoji. Use getCustomEmojiStickers to get full information about the sticker. */
  String custom_emoji_id;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).case_("custom_emoji_id", true).or_default(false);
  }
};

}  // namespace tgbm::api
