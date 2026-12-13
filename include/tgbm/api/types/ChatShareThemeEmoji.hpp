#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*The theme with emoji placed on a background.*/
struct ChatShareThemeEmoji {
  /* The emoji; 0-6 regular or custom emoji */
  arrayof<EmojiType> emojis;
  /* Optional. Identifier of the backdrop used as the background; omitted if the default background is used.
   * Use getChatShareThemeBackdrops to get details about the backdrop. */
  optional<Integer> background_backdrop_id;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).case_("emojis", true).or_default(false);
  }
};

}  // namespace tgbm::api
