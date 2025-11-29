#include <stdio.h>
#include <math.h>
#include <stdlib.h> // exit fonksiyonu icin

// Sabitler
#define T_SORU2 2.0
#include <stdio.h>
#include <math.h>
#include <stdlib.h> // exit fonksiyonu icin

// Sabitler
#define T_SORU2 2.0
#define T_SORU7 2.0
#define X_SAYISAL_ORNEK 1.0 // Soru 1, 3, 6, 8, 9 icin ornek sayisal deger

// --- GENEL FONKSIYONLAR ---

// Soru 1: f'(x) hesaplama
double turev_f_x_soru1(double x) {
    // f'(x) = (2/3) * x^(-1/3) + (1/2) * x^(-3/2)
    return (2.0 / 3.0) * pow(x, -1.0 / 3.0) + (1.0 / 2.0) * pow(x, -3.0 / 2.0);
}

// Soru 2: Parametrik turev dy/dx hesaplama (t^2+1, t^3-t)
double turev_parametrik_soru2(double t) {
    // dy/dx = (3t^2 - 1) / (2t)
    return (3.0 * t * t - 1.0) / (2.0 * t);
}

// Soru 3: Logaritmik turev (x^cos(x)) hesaplama
double turev_logaritmik_soru3(double x) {
    // f'(x) = x^cos(x) * [ (cos(x)/x) - sin(x)ln(x) ]
    double f_x = pow(x, cos(x));
    double terim = (cos(x) / x) - (sin(x) * log(x));
    return f_x * terim;
}

// Soru 4: Kokler carpimini hesaplama (ax^2 + bx + c = 0)
double kokler_carpimi_soru4(double a, double c) {
    // x1 * x2 = c / a
    return c / a;
}

// Soru 5: Fonksiyonun kendisi f(x)
double f_x_soru5(double x) {
    // f(x) = 2x^3 - 3x^2 - 12x + 5
    return 2.0 * pow(x, 3) - 3.0 * pow(x, 2) - 12.0 * x + 5.0;
}

// Soru 6: Bolum kurali turevi (x^2+1)/(x-2)
double turev_f_x_soru6(double x) {
    // f'(x) = (x^2 - 4x - 1) / (x-2)^2
    return (pow(x, 2) - 4.0 * x - 1.0) / pow(x - 2.0, 2);
}

// Soru 7: Parametrik turev dy/dx hesaplama (t^2, t^3-3t)
double turev_parametrik_soru7(double t) {
    // dy/dx = (3t^2 - 3) / (2t)
    return (3.0 * t * t - 3.0) / (2.0 * t);
}

// Soru 8: Logaritmik turev (x^sin(x)) hesaplama
double turev_logaritmik_soru8(double x) {
    // f'(x) = x^sin(x) * [ cos(x)ln(x) + sin(x)/x ]
    double f_x = pow(x, sin(x));
    double terim = (cos(x) * log(x)) + (sin(x) / x);
    return f_x * terim;
}

// Soru 9: 4. Dereceden Turev Hesaplama
double d4_y_dx4_soru9(double x) {
    // y^(4) = 720x - 192
    return 720.0 * x - 192.0;
}

// Soru 10: Turev f'(x) hesaplama
double turev_f_x_soru10(double x) {
    // f'(x) = (x * e^x) / (x+1)^2
    return (x * exp(x)) / pow(x + 1.0, 2);
}

// --- ANA PROGRAM (SWITCH-CASE) ---
int main() {
    int soru_no;
    
    printf("--- Kirklareli Universitesi Matematik-1 Odev Cozumleri ---\n");
    printf("Lutfen incelemek istediginiz soru numarasini (1-10) giriniz (Cikmak icin 0): ");
    
    while (scanf("%d", &soru_no) == 1 && soru_no != 0) {
        printf("\n----------------------------------------------------\n");

        switch (soru_no) {
            case 1:
                printf("## 1. Soru: f(x) = x^(2/3) - x^(-1/2) fonksiyonunun turevi nedir?\n");
                printf("### Asamali Cozum:\n");
                printf("* Fonksiyon uslu sekilde yazilir: f(x) = x^(2/3) - x^(-1/2)\n");
                printf("* Turev kurali uygulanir.\n");
                printf("   f'(x) = (2/3) * x^(-1/3) + (1/2) * x^(-3/2)\n");
                printf("   f'(x) = 2/(3 * kup_kok(x)) + 1/(2 * kare_kok(x^3))\n");
                printf("### Sayisal Sonuc (Ornek x=%.1f):\n", X_SAYISAL_ORNEK);
                printf("   f'(%.1f) = %.4f\n", X_SAYISAL_ORNEK, turev_f_x_soru1(X_SAYISAL_ORNEK));
                break;
            
            case 2:
                printf("## 2. Soru: x(t) = t^2 + 1, y(t) = t^3 - t parametrik denklemlerinin t=%.1f noktasindaki dy/dx turevi nedir?\n", T_SORU2);
                printf("### Asamali Cozum:\n");
                printf("* Parametrik Turev Formulu: dy/dx = (dy/dt) / (dx/dt)\n");
                printf("* dy/dt = 3t^2 - 1\n");
                printf("* dx/dt = 2t\n");
                printf("   dy/dx = (3t^2 - 1) / (2t)\n");
                printf("### Sayisal Sonuc (t=%.1f):\n", T_SORU2);
                printf("   dy/dx | t=%.1f = 11/4 = %.4f\n", T_SORU2, turev_parametrik_soru2(T_SORU2));
                break;

            case 3:
                printf("## 3. Soru: f(x) = x^cos(x) fonksiyonunun turevi f'(x) nedir?\n");
                printf("### Asamali Cozum:\n");
                printf("* Logaritmik Turev Alma: ln(f(x)) = cos(x) * ln(x)\n");
                printf("* Turev alinir: f'(x)/f(x) = -sin(x)ln(x) + cos(x)/x\n");
                printf("   f'(x) = x^cos(x) * [ cos(x)/x - sin(x)ln(x) ]\n");
                printf("### Sayisal Sonuc (Ornek x=%.1f radyan):\n", X_SAYISAL_ORNEK);
                printf("   f'(%.1f) = %.4f\n", X_SAYISAL_ORNEK, turev_logaritmik_soru3(X_SAYISAL_ORNEK));
                break;

            case 4:
                printf("## 4. Soru: f(x) = x^3 - 2x^2 + x - 5 egrisinin y = 5x + 10 dogrusuna paralel tegetlerinin apsisleri carpimi?\n");
                printf("### Asamali Cozum:\n");
                printf("* Egim (m) = 5 (y = 5x + 10 dogrusundan)\n");
                printf("* f'(x) = 3x^2 - 4x + 1\n");
                printf("* f'(x) = 5 esitlenir: 3x^2 - 4x - 4 = 0\n");
                printf("* Kokler Carpimi (x1 * x2) = c/a = -4/3\n");
                printf("### Sayisal Sonuc:\n");
                // a=3, b=-4, c=-4
                printf("   Apsisler Carpimi = -4/3 = %.4f\n", kokler_carpimi_soru4(3.0, -4.0));
                break;

            case 5:
                printf("## 5. Soru: f(x) = 2x^3 - 3x^2 - 12x + 5 fonksiyonunun [-2, 3] araliginda alabilecegi en buyuk deger nedir?\n");
                printf("### Asamali Cozum:\n");
                printf("* f'(x) = 6x^2 - 6x - 12 = 0 esitliginden kritik noktalar bulunur: x = -1 ve x = 2.\n");
                printf("* Uc noktalar ve kritik noktalar fonksiyonda yerine konur:\n");
                printf("   f(-2) = %.1f\n", f_x_soru5(-2.0));
                printf("   f(-1) = %.1f <--- Mutlak Maksimum\n", f_x_soru5(-1.0));
                printf("   f(2) = %.1f\n", f_x_soru5(2.0));
                printf("   f(3) = %.1f\n", f_x_soru5(3.0));
                printf("### Sayisal Sonuc:\n");
                printf("   Mutlak Maksimum Deger: 12\n");
                break;

            case 6:
                printf("## 6. Soru: f(x) = (x^2+1)/(x-2) fonksiyonunun turevi nedir?\n");
                printf("### Asamali Cozum:\n");
                printf("* Bolum Kurali uygulanir: f'(x) = (u'v - uv') / v^2\n");
                printf("* u=x^2+1, u'=2x; v=x-2, v'=1\n");
                printf("   f'(x) = [ (2x)(x-2) - (x^2+1)(1) ] / (x-2)^2\n");
                printf("   f'(x) = (x^2 - 4x - 1) / (x-2)^2\n");
                printf("### Sayisal Sonuc (Ornek x=%.1f, x=2 tanimsiz yapar):\n", X_SAYISAL_ORNEK);
                printf("   f'(%.1f) = %.4f\n", X_SAYISAL_ORNEK, turev_f_x_soru6(X_SAYISAL_ORNEK));
                break;
                
            case 7:
                printf("## 7. Soru: x(t) = t^2, y(t) = t^3 - 3t parametrik denklemlerinin t=%.1f noktasindaki dy/dx turevi nedir?\n", T_SORU7);
                printf("### Asamali Cozum:\n");
                printf("* Parametrik Turev Formulu: dy/dx = (dy/dt) / (dx/dt)\n");
                printf("* dy/dt = 3t^2 - 3\n");
                printf("* dx/dt = 2t\n");
                printf("   dy/dx = (3t^2 - 3) / (2t)\n");
                printf("### Sayisal Sonuc (t=%.1f):\n", T_SORU7);
                printf("   dy/dx | t=%.1f = 9/4 = %.4f\n", T_SORU7, turev_parametrik_soru7(T_SORU7));
                break;
                
            case 8:
                printf("## 8. Soru: f(x) = x^sin(x) fonksiyonunun turevi f'(x) nedir?\n");
                printf("### Asamali Cozum:\n");
                printf("* Logaritmik Turev Alma: ln(f(x)) = sin(x) * ln(x)\n");
                printf("* Turev alinir: f'(x)/f(x) = cos(x)ln(x) + sin(x)/x\n");
                printf("   f'(x) = x^sin(x) * [ cos(x)ln(x) + sin(x)/x ]\n");
                printf("### Sayisal Sonuc (Ornek x=%.1f radyan):\n", X_SAYISAL_ORNEK);
                printf("   f'(%.1f) = %.4f\n", X_SAYISAL_ORNEK, turev_logaritmik_soru8(X_SAYISAL_ORNEK));
                break;
            
            case 9:
                printf("## 9. Soru: y = 6x^5 - 8x^4 + 2x^3 - 3x + 5 fonksiyonunun 4. dereceden turevi nedir?\n");
                printf("### Asamali Cozum:\n");
                printf("* 1. Turev: 30x^4 - 32x^3 + 6x^2 - 3\n");
                printf("* 2. Turev: 120x^3 - 96x^2 + 12x\n");
                printf("* 3. Turev: 360x^2 - 192x + 12\n");
                printf("* 4. Turev: 720x - 192\n");
                printf("### Sayisal Sonuc (Ornek x=%.1f):\n", X_SAYISAL_ORNEK);
                printf("   y^(4) | x=%.1f = 720(%.1f) - 192 = %.1f\n", 
                       X_SAYISAL_ORNEK, X_SAYISAL_ORNEK, d4_y_dx4_soru9(X_SAYISAL_ORNEK));
                break;
            
            case 10:
                printf("## 10. Soru: f(x) = e^x/(x+1) fonksiyonunun x=0 noktasindaki turevi nedir?\n");
                printf("### Asamali Cozum:\n");
                printf("* Bolum Kurali uygulanir: f'(x) = (x * e^x) / (x+1)^2\n");
                printf("* x=0 yerine konur: f'(0) = (0 * e^0) / (0+1)^2\n");
                printf("   f'(0) = 0 / 1 = 0\n");
                printf("### Sayisal Sonuc (x=0):\n");
                printf("   f'(0) = %.1f\n", turev_f_x_soru10(0.0));
                break;

            default:
                printf("Hata: Gecersiz soru numarasi. Lutfen 1 ile 10 arasinda bir sayi girin.\n");
        }
        
        printf("\n----------------------------------------------------\n");
        printf("Lutfen incelemek istediginiz soru numarasini (1-10) giriniz (Cikmak icin 0): ");
    }
    
    printf("\nProgram sonlandirildi.\n");
    return 0;
}
