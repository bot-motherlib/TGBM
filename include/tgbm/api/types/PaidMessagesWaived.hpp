#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*Describes a service message about the sender of the message using a link of the other user, which allows
 * sending messages to the user without paying Telegram Stars. Currently holds no information.*/
struct PaidMessagesWaived {
  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).or_default(false);
  }
};

}  // namespace tgbm::api
