
deviceName=/dev/ttyACM0

docker run --rm -v "${PWD}":/config --device=$deviceName -it ghcr.io/esphome/esphome run main.yaml --device $deviceName
