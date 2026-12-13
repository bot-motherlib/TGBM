#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*A regular emoji.*/
struct EmojiTypeEmoji {
  /* The emoji */
  String emoji;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).case_("emoji", true).or_default(false);
  }
};

}  // namespace tgbm::api
