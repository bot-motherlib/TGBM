#pragma once

#include <tgbm/api/common.hpp>

namespace tgbm::api {

struct delete_business_account_gift_request {
  /* Unique identifier of the business connection */
  String business_connection_id;
  /* Unique identifier of the regular gift that should be deleted */
  String owned_gift_id;

  using return_type = bool;
  static constexpr file_info_e file_info = file_info_e::no;
  static constexpr std::string_view api_method_name = "deleteBusinessAccountGift";
  static constexpr http_method_e http_method = http_method_e::POST;

  void fill_nonfile_args(auto& body) const {
    body.arg("business_connection_id", business_connection_id);
    body.arg("owned_gift_id", owned_gift_id);
  }
};

}  // namespace tgbm::api
