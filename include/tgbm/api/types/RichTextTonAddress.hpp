#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*An address in the TON blockchain.*/
struct RichTextTonAddress {
  /* Text of the address */
  box<RichText> text;
  /* The address */
  String address;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).case_("text", true).case_("address", true).or_default(false);
  }
};

}  // namespace tgbm::api
