include(cmake/get_cpm.cmake)

# см. то же самое в hidi
if (WIN32)
  set(BOOST_CONTEXT_IMPLEMENTATION winfib CACHE STRING "Boost.Context implementation (fcontext, ucontext, winfib)" FORCE)
endif()
set(BOOST_INCLUDE_LIBRARIES system asio pfr json stacktrace intrusive smart_ptr process)
CPMAddPackage(
  NAME BOOST
  VERSION 1.87.0
  URL https://github.com/boostorg/boost/releases/download/boost-1.87.0/boost-1.87.0-cmake.tar.xz
  OPTIONS "BOOST_ENABLE_CMAKE ON"
)
unset(BOOST_INCLUDE_LIBRARIES)

CPMAddPackage("gh:fmtlib/fmt#12.2.1")

CPMAddPackage(
  NAME KELCORO
  GIT_REPOSITORY https://github.com/kelbon/kelcoro
  GIT_TAG v1.7.1
  OPTIONS "KELCORO_ENABLE_TESTING OFF"
)

CPMAddPackage(
  NAME ANYANY
  GIT_REPOSITORY https://github.com/kelbon/AnyAny
  GIT_TAG v1.4.0
  OPTIONS "AA_ENABLE_TESTING OFF"
)

CPMAddPackage(
  NAME RAPIDJSON
  GIT_REPOSITORY https://github.com/kelbon/rapidjson-usable
  GIT_TAG        0931914e89b021fcf521d3bb39b501b96fbeffd2
)

if (TGBM_ENABLE_TESTING)
  CPMAddPackage(
    NAME GOOGLETEST
    GITHUB_REPOSITORY google/googletest
    GIT_TAG release-1.12.1
    VERSION 1.12.1
    OPTIONS "INSTALL_GTEST OFF"
  )
endif()

if (TGBM_ENABLE_BENCHS)
  CPMAddPackage(
    NAME BENCHMARK
    GITHUB_REPOSITORY google/benchmark
    GIT_TAG v1.9.0
    OPTIONS "BENCHMARK_ENABLE_TESTING Off"
            "BENCHMARK_ENABLE_WERROR OFF"
            "BENCHMARK_FORCE_WERROR OFF"
            "BENCHMARK_INSTALL_DOCS OFF"
  )
endif()

find_package(Threads REQUIRED)

CPMAddPackage(
  NAME TELEGRAM_BOT_API_HTML
  GIT_REPOSITORY https://github.com/kelbon/telegram_bot_api_html
  GIT_TAG v10.3f # last supported api
  DOWNLOAD_ONLY YES
)

if (NOT DEFINED TELEGRAM_BOT_API_HTML_SOURCE_DIR)
  message(FATAL "[TGBM] cannot load telegram bot api")
endif()

CPMAddPackage(
  NAME HIDI
  GIT_REPOSITORY https://github.com/kelbon/hidi
  GIT_TAG v1.0.2
  OPTIONS "HIDI_USE_CPM ON"
)

set(TGBM_APIFILE ${TELEGRAM_BOT_API_HTML_SOURCE_DIR}/telegram_bot_api.html)

message(STATUS "[TGBM] telegram bot api file: ${TGBM_APIFILE}")
