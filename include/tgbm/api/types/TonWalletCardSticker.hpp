#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*This object describes a sticker on a TON wallet card.*/
struct TonWalletCardSticker {
  /* Position of the sticker on the card */
  box<AreaPosition> position;
  /* The NFT shown as the sticker */
  box<TonNft> nft;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).case_("position", true).case_("nft", true).or_default(false);
  }
};

}  // namespace tgbm::api
