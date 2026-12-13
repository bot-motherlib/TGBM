#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*This object contains a list of backdrops, which can be used as the background of a theme of the screen for
 * sharing a link to a user or a chat.*/
struct ChatShareThemeBackdrops {
  /* The list of backdrops */
  arrayof<ChatShareThemeBackdrop> backdrops;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).case_("backdrops", true).or_default(false);
  }
};

}  // namespace tgbm::api
