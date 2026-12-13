#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*The query contains data signed by a TON wallet of the user who sent the query. The data is signed for the
 * domain bot<bot_id>, where <bot_id> is the identifier of the bot.*/
struct WidgetQueryTypeSignData {
  /* The wallet that signed the data */
  box<WidgetQueryWallet> wallet;
  /* JSON-serialized signed data */
  String sign_data;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).case_("wallet", true).case_("sign_data", true).or_default(false);
  }
};

}  // namespace tgbm::api
