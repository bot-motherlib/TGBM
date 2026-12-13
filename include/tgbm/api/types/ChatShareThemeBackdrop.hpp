#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*This object describes a backdrop, which can be used as the background of a theme of the screen for sharing a
 * link to a user or a chat.*/
struct ChatShareThemeBackdrop {
  /* Unique identifier of the backdrop */
  Integer id;
  /* Name of the backdrop */
  String name;
  /* Colors of the backdrop */
  box<UniqueGiftBackdropColors> colors;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name)
        .case_("id", true)
        .case_("name", true)
        .case_("colors", true)
        .or_default(false);
  }
};

}  // namespace tgbm::api
