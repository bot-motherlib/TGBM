#pragma once

#include <tgbm/api/common.hpp>

namespace tgbm::api {

struct edit_shared_widget_data_request {
  /* Unique identifier of the shared widget */
  String widget_id;
  /* New public data of the widget, 0-1024 bytes; pass an empty string to remove the public data */
  String public_data;
  /* The maximum amount of time in seconds that the public data of the widget may be cached client-side;
   * 5-3600. If omitted, then the current value is kept, which is 30 by default. */
  optional<Integer> cache_time;

  using return_type = bool;
  static constexpr file_info_e file_info = file_info_e::no;
  static constexpr std::string_view api_method_name = "editSharedWidgetData";
  static constexpr http_method_e http_method = http_method_e::POST;

  void fill_nonfile_args(auto& body) const {
    body.arg("widget_id", widget_id);
    body.arg("public_data", public_data);
    if (cache_time)
      body.arg("cache_time", *cache_time);
  }
};

}  // namespace tgbm::api
