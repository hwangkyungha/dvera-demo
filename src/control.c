/* Baseline: production sensor returns an error; tests replace it with a stub. */
int read_sensor(int channel) {
    (void)channel;
    return -100;
}

int control_value(int channel) {
    if (channel < 0) return 0;
    return read_sensor(channel) + 3;
}
