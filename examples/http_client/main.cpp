#include "cxx_qdmi/device.h"

#include <iostream>
#include <qdmi/constants.h>

int main() {
  std::cout << "\nSending custom HTTP command..." << std::endl;
  const char *command = "HTTP_POST";
  const char *payload =
      "{\"source\": \"http_client_example\", \"status\": \"ok\"}";

  int result = QDMI_device_send_command(command, payload);

  if (result == QDMI_SUCCESS) {
    std::cout << "Custom command executed successfully!" << std::endl;
  } else {
    std::cerr << "Error: Custom command failed with code " << result
              << std::endl;
  }

  std::cout << "\n--- Example Finished ---" << std::endl;
  return 0;
}