#include <stdint.h>

using namespace esphome;
using namespace std;

string format_min_sec(int countdown_seconds) {
    int minutes = countdown_seconds / 60;
    int seconds = countdown_seconds % 60;

    // return String::format("%02d:%02d", minutes, seconds);
    char buffer[6];
    sprintf(buffer, "%02d:%02d", minutes, seconds);
    return std::string(buffer);
}

/* AP STATUS ENUM */

enum class AP_Status {
    CONNECTED,
    DISCONNECTED,
    WIFI_DISABLED,
    AP_ENABLED
};

/*
This requires:
+ a configured WiFi access point (can be bogus)
+ [All on_bootpriorities below 300 will be ignored if SSID is set]
*/
void set_ap_status(bool enabled) {
    if (enabled) {
        ESP_LOGI("wifi", "Enabling AP mode.");

        wifi::global_wifi_component->set_ap_timeout(1); // Set a timeout of 1 second to enable AP mode
        wifi::global_wifi_component->disable(); // Disable AP mode if it was previously enabled
        // wifi::global_wifi_component->clear_sta();
        wifi::global_wifi_component->enable();
        // wifi::global_wifi_component->set_ap(
        //     wifi::WiFiAP
        // ); // Disable AP mode

    } else {
        ESP_LOGI("wifi", "Disabling AP mode.");
        wifi::global_wifi_component->disable(); // Disable AP mode if it was previously enabled
        wifi::global_wifi_component->set_ap_timeout(0);
        // wifi::global_wifi_component->set_ap_timeout(UINT32_MAX);
        // wifi::global_wifi_component->clear_sta();
        wifi::global_wifi_component->enable();
        // wifi::global_wifi_component->setup_ap_config_(); // Disable AP mode
        // wifi::global_wifi_component->set_ap_timeout(UINT32_MAX);
    }
}


AP_Status get_ap_status() {
    // This function can be used to get the current AP status
    bool is_enabled = !wifi::global_wifi_component->is_disabled();

    // If disabled
    if (!is_enabled) {
        ESP_LOGI("wifi", "Wifi completely disabled.");
        return AP_Status::WIFI_DISABLED; // AP mode is disabled
    }

    // Check if connected to an AP
    if (wifi::global_wifi_component->is_connected()) {
        ESP_LOGI("wifi", "Connected to AP: %s", wifi::global_wifi_component->get_ap().get_ssid().c_str());
        return AP_Status::CONNECTED; // Connected to an AP
    } else {
        bool ap_enabled = wifi::global_wifi_component->has_ap();

        if (ap_enabled) {
            ESP_LOGI("wifi", "AP mode is enabled but not connected to any AP.");
            return AP_Status::AP_ENABLED; // AP mode is enabled but not connected to any AP
        } else {
            ESP_LOGI("wifi", "Not connected to any AP and AP mode is disabled.");
            return AP_Status::DISCONNECTED; // Not connected to any AP and AP mode is disabled
        }
    }
}

/*
switch (get_ap_status()) {
    case AP_Status::DISCONNECTED:
        return "$ICON_WIFI_NO_STA";
    case AP_Status::AP_ENABLED:
        return "$ICON_AP_ON";
    case AP_Status::CONNECTED:
    default:
        return "$ICON_WIFI";
    }
}
*/