#pragma once

#include <tgbm/api/types/all_fwd.hpp>
#include <tgbm/api/types/WidgetQueryTypeData.hpp>
#include <tgbm/api/types/WidgetQueryTypeSignData.hpp>
#include <tgbm/api/types/WidgetQueryTypeSentTransaction.hpp>

namespace tgbm::api {

/*This object describes the type of a query from a widget. Currently, it can be one of*/
struct WidgetQueryType {
  oneof<WidgetQueryTypeData, WidgetQueryTypeSignData, WidgetQueryTypeSentTransaction> data;
  static constexpr std::string_view discriminator = "type";
  enum struct type_e {
    k_data,
    k_signdata,
    k_senttransaction,
    nothing,
  };

  static constexpr size_t variant_size = size_t(type_e::nothing);
  type_e type() const {
    return static_cast<type_e>(data.index());
  }
  WidgetQueryTypeData* get_data() noexcept {
    return data.get_if<WidgetQueryTypeData>();
  }
  const WidgetQueryTypeData* get_data() const noexcept {
    return data.get_if<WidgetQueryTypeData>();
  }
  WidgetQueryTypeSignData* get_signdata() noexcept {
    return data.get_if<WidgetQueryTypeSignData>();
  }
  const WidgetQueryTypeSignData* get_signdata() const noexcept {
    return data.get_if<WidgetQueryTypeSignData>();
  }
  WidgetQueryTypeSentTransaction* get_senttransaction() noexcept {
    return data.get_if<WidgetQueryTypeSentTransaction>();
  }
  const WidgetQueryTypeSentTransaction* get_senttransaction() const noexcept {
    return data.get_if<WidgetQueryTypeSentTransaction>();
  }
  static constexpr type_e discriminate(std::string_view val) {
    return string_switch<type_e>(val)
        .case_("data", type_e::k_data)
        .case_("sign_data", type_e::k_signdata)
        .case_("sent_transaction", type_e::k_senttransaction)
        .or_default(type_e::nothing);
  }

  static constexpr decltype(auto) discriminate(std::string_view val, auto&& visitor) {
    if (val == "data")
      return visitor.template operator()<WidgetQueryTypeData>();
    if (val == "sign_data")
      return visitor.template operator()<WidgetQueryTypeSignData>();
    if (val == "sent_transaction")
      return visitor.template operator()<WidgetQueryTypeSentTransaction>();
    return visitor.template operator()<void>();
  }

  std::string_view discriminator_now() const noexcept {
    using enum WidgetQueryType::type_e;
    switch (type()) {
      case k_data:
        return "data";
      case k_signdata:
        return "sign_data";
      case k_senttransaction:
        return "sent_transaction";
      case nothing:
        return "";
      default:
        unreachable();
    }
  }
};

}  // namespace tgbm::api
