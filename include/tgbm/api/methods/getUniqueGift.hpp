#pragma once

#include <tgbm/api/common.hpp>
#include <tgbm/api/types/UniqueGift.hpp>

namespace tgbm::api {

struct get_unique_gift_request {
  /* Unique name of the gift */
  String name;

  using return_type = UniqueGift;
  static constexpr file_info_e file_info = file_info_e::no;
  static constexpr std::string_view api_method_name = "getUniqueGift";
  static constexpr http_method_e http_method = http_method_e::POST;

  void fill_nonfile_args(auto& body) const {
    body.arg("name", name);
  }
};

}  // namespace tgbm::api
