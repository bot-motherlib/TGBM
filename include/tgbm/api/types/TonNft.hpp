#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*This object represents an NFT in the TON blockchain.*/
struct TonNft {
  /* Address of the NFT */
  String address;
  /* Index of the NFT among all NFTs from the collection as a decimal number */
  String index;
  /* Name of the NFT */
  String name;
  /* Description of the NFT */
  String description;
  /* Optional. Address of the collection to which the NFT belongs; omitted if unknown */
  optional<String> collection_address;
  /* Optional. Attributes of the NFT */
  optional<arrayof<TonNftAttribute>> attributes;
  /* Optional. The unique gift corresponding to the NFT */
  box<UniqueGift> gift;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name)
        .case_("address", true)
        .case_("index", true)
        .case_("name", true)
        .case_("description", true)
        .or_default(false);
  }
};

}  // namespace tgbm::api
