#include "http_client.hpp"

#include <httplib.h>
#include <iostream>

namespace utils {

std::string SendHttpPost(const std::string &host, const std::string &path,
                         const std::string &payload,
                         const std::string &content_type) {
  httplib::Client http_client(host);
  auto response = http_client.Post(path, payload, content_type.c_str());

  if (response) {
    if (response->status == 200) {
      return response->body;
    }
    return "Error: Received non-200 status code " +
           std::to_string(response->status);
  }

  auto error_code = response.error();
  return "Error: Connection failed with code " + httplib::to_string(error_code);
}

} // namespace utils