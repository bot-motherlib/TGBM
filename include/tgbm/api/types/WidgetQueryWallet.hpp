#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*This object describes a TON wallet of the user, which is used in a query from a widget.*/
struct WidgetQueryWallet {
  /* Address of the wallet */
  String address;
  /* Balance of the wallet, in the smallest units of the cryptocurrency, as a decimal number */
  String amount;
  /* Optional. Hex-encoded public key of the wallet; omitted if unknown */
  optional<String> public_key;
  /* Optional. Base64-encoded serialized StateInit of the wallet contract; omitted if and only if public_key
   * is omitted */
  optional<String> state_init;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).case_("address", true).case_("amount", true).or_default(false);
  }
};

}  // namespace tgbm::api
