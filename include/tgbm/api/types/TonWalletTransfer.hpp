#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*Describes a service message about a transfer with a TON wallet.*/
struct TonWalletTransfer {
  /* Unique identifier of the transaction; may be empty if the transfer hasn't been sent yet */
  String transaction_id;
  /* Address of the transfer peer in the TON blockchain */
  String peer_address;
  /* The amount of transferred cryptocurrency, in the smallest units of the cryptocurrency, as a decimal
   * number; negative for outgoing transfers */
  String amount;
  /* Optional. Comment added to the transfer; omitted if the comment is encrypted */
  optional<String> comment;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name)
        .case_("transaction_id", true)
        .case_("peer_address", true)
        .case_("amount", true)
        .or_default(false);
  }
};

}  // namespace tgbm::api
