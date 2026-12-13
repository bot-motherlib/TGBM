#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*This object represents a service message about a user allowing a bot to write messages after adding it to
 * the attachment menu, launching a Web App from a link, or accepting an explicit request from a Web App sent
 * by the method requestWriteAccess, or about a user being invited to the private chat with the bot by the
 * owner of the bot.*/
struct WriteAccessAllowed {
  /* Optional. Name of the Web App, if the access was granted when the Web App was launched from a link */
  optional<String> web_app_name;
  /* Optional. The owner of the bot, if the access was granted when the owner invited the user to the private
   * chat with the bot. Bot owners can invite up to 10 users at once by pressing the link
   * https://t.me/botinvite/<bot_username>. */
  box<User> inviter;
  /* Optional. True, if the access was granted after the user accepted an explicit request from a Web App sent
   * by the method requestWriteAccess */
  optional<bool> from_request;
  /* Optional. True, if the access was granted when the bot was added to the attachment or side menu */
  optional<bool> from_attachment_menu;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).or_default(false);
  }
};

}  // namespace tgbm::api
