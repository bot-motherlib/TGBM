#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*The query contains data for the bot.*/
struct WidgetQueryTypeData {
  /* Optional. TON wallet card of the user who sent the query, if it was sent to the bot along with the query
   */
  box<TonWalletCard> wallet_card;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).or_default(false);
  }
};

}  // namespace tgbm::api
