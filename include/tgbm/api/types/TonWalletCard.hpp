#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*This object describes a TON wallet card, which is shown on the profile page of a user to everyone.*/
struct TonWalletCard {
  /* Address of the wallet */
  String address;
  /* Balance of the wallet, in the smallest units of the cryptocurrency, as a decimal number */
  String amount;
  /* Stickers placed on the card */
  arrayof<TonWalletCardSticker> stickers;
  /* Optional. Address of the NFT of one of the stickers, whose colors must be used for the card background;
   * omitted if the default background must be used */
  optional<String> background_nft_address;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name)
        .case_("address", true)
        .case_("amount", true)
        .case_("stickers", true)
        .or_default(false);
  }
};

}  // namespace tgbm::api
