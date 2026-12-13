#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*The theme based on a unique gift owned by the user or the chat.*/
struct ChatShareThemeUniqueGift {
  /* The gift */
  box<UniqueGift> gift;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).case_("gift", true).or_default(false);
  }
};

}  // namespace tgbm::api
