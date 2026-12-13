#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*This object represents an attribute of an NFT in the TON blockchain.*/
struct TonNftAttribute {
  /* Trait type of the attribute */
  String trait_type;
  /* Value of the attribute */
  String value;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).case_("trait_type", true).case_("value", true).or_default(false);
  }
};

}  // namespace tgbm::api
