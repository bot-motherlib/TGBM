#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*The query notifies the bot about a transaction sent from a TON wallet of the user who sent the query.*/
struct WidgetQueryTypeSentTransaction {
  /* The wallet from which the transaction was sent */
  box<WidgetQueryWallet> wallet;
  /* Value of msg_hash of the transaction */
  String msg_hash;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).case_("wallet", true).case_("msg_hash", true).or_default(false);
  }
};

}  // namespace tgbm::api
