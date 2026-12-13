#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*This object represents a Telegram user or bot.*/
struct User {
  /* Unique identifier for this user or bot. This number may have more than 32 significant bits and some
   * programming languages may have difficulty/silent defects in interpreting it. But it has at most 52
   * significant bits, so a 64-bit integer or double-precision float type is safe for storing this identifier.
   */
  Integer id;
  /* True, if this user is a bot */
  bool is_bot;
  /* User's or bot's first name */
  String first_name;
  /* Optional. User's or bot's last name */
  optional<String> last_name;
  /* Optional. User's or bot's username */
  optional<String> username;
  /* Optional. IETF language tag of the user's language */
  optional<String> language_code;
  /* Optional. True, if this user is a Telegram Premium user */
  optional<True> is_premium;
  /* Optional. True, if this user added the bot to the attachment menu */
  optional<True> added_to_attachment_menu;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name)
        .case_("id", true)
        .case_("is_bot", true)
        .case_("first_name", true)
        .or_default(false);
  }
};

}  // namespace tgbm::api
