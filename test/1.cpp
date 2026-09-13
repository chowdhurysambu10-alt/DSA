#include <iostream>
#include <cmath>
#include <cstring>
#include <thread>
#include <chrono>

const int screen_width = 80;
const int screen_height = 40;

const float theta_spacing = 0.07f;
const float phi_spacing   = 0.02f;
const float R1 = 1.0f;
const float R2 = 2.0f;
const float K2 = 5.0f;
const float K1 = screen_width * K2 * 3 / (8 * (R1 + R2));
const float pi = 3.14159265358979323846f;

void render_frame(float A, float B) {
    char output[screen_width * screen_height];
    float zbuffer[screen_width * screen_height];

    // Initialize buffers
    std::memset(output, ' ', screen_width * screen_height);
    std::memset(zbuffer, 0, sizeof(zbuffer));

    float cosA = cosf(A), sinA = sinf(A);
    float cosB = cosf(B), sinB = sinf(B);

    // theta goes around the cross-sectional circle of a torus
    for (float theta = 0; theta < 2 * pi; theta += theta_spacing) {
        float costheta = cosf(theta), sintheta = sinf(theta);

        // phi goes around the center of revolution of a torus
        for (float phi = 0; phi < 2 * pi; phi += phi_spacing) {
            float cosphi = cosf(phi), sinphi = sinf(phi);

            float circlex = R2 + R1 * costheta;
            float circley = R1 * sintheta;

            // Final 3D (x,y,z) coordinate after rotations
            float x = circlex * (cosB * cosphi + sinA * sinB * sinphi) - circley * cosA * sinB;
            float y = circlex * (sinB * cosphi - sinA * cosB * sinphi) + circley * cosA * cosB;
            float z = K2 + cosA * circlex * sinphi + circley * sinA;
            float ooz = 1.0f / z;  // "one over z"

            // x and y projection
            int xp = (int)(screen_width / 2 + K1 * ooz * x);
            int yp = (int)(screen_height / 2 - K1 * ooz * y);

            // Calculate luminance
            float L = cosphi * costheta * sinB - cosA * costheta * sinphi -
                      sinA * sintheta + cosB * (cosA * sintheta - costheta * sinA * sinphi);

            if (L > 0) {
    int luminance_index = (int)(L * 8);
    
    // Clamp luminance_index to prevent reading out of bounds
    if (luminance_index > 11) luminance_index = 11;
    if (luminance_index < 0) luminance_index = 0;

    int idx = xp + screen_width * yp;
    if (xp >= 0 && xp < screen_width && yp >= 0 && yp < screen_height) {
        if (ooz > zbuffer[idx]) {
            zbuffer[idx] = ooz;
            output[idx] = ".,-~:;=!*#$@"[luminance_index];
        }
    }
}
        }
    }

    // Dump output[] to the screen
    std::cout << "\x1b[H"; // Home cursor
    for (int j = 0; j < screen_height; j++) {
        for (int i = 0; i < screen_width; i++) {
            std::putchar(output[i + screen_width * j]);
        }
        std::putchar('\n');
    }
}

int main() {
    float A = 0.0f, B = 0.0f;
    std::cout << "\x1b[2J"; // Clear screen
    
    // Simple animation loop
    while (true) {
        render_frame(A, B);
        A += 0.04f;
        B += 0.02f;
        std::this_thread::sleep_for(std::chrono::milliseconds(30));
    }
    
    return 0;
}