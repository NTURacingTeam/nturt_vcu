// glibc includes
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

// zephyr includes
#include <zephyr/drivers/auxdisplay.h>
#include <zephyr/drivers/gpio.h>
#include <zephyr/drivers/led_strip.h>
#include <zephyr/kernel.h>
#include <zephyr/logging/log.h>

#include <zephyr/fatal.h>
#include <zephyr/logging/log_ctrl.h>
#include <zephyr/sys/reboot.h>

// nturt includes
#include <nturt/canbus/canopen.h>
#include <nturt/telemetry.h>

// project includes
#include "vcu/telemetry.h"


LOG_MODULE_REGISTER(main, LOG_LEVEL_INF);



void k_sys_fatal_error_handler(unsigned int reason, const struct arch_esf *esf) {
  ARG_UNUSED(esf);
  LOG_ERR("Fatal error %u, rebooting...", reason);
  LOG_PANIC();
  sys_reboot(SYS_REBOOT_COLD);
  CODE_UNREACHABLE;
}

int main() {
  while (true) {
    k_sleep(K_SECONDS(1));
  }

  return 0;
}
