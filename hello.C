#include <stdio.h>
#include <math.h>

// Constants
#define GRAVITY_CONST 6.67430e-11
#define COULOMB_CONST 8.987551787e9
#define G 9.81

// Function prototypes
void kinematics();
void newtons_law();
void energy();
void electricity();
void thermodynamics();
void gravity();
void circular_motion();

int main() {
    int choice;
    
    do {
        printf("\n=== Physics Calculator ===\n");
        printf("1. Kinematics\n");
        printf("2. Newton's Laws\n");
        printf("3. Energy\n");
        printf("4. Electricity\n");
        printf("5. Thermodynamics\n");
        printf("6. Gravity\n");
        printf("7. Circular Motion\n");
        printf("0. Exit\n");
        printf("Select category: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: kinematics(); break;
            case 2: newtons_law(); break;
            case 3: energy(); break;
            case 4: electricity(); break;
            case 5: thermodynamics(); break;
            case 6: gravity(); break;
            case 7: circular_motion(); break;
            case 0: printf("Goodbye!\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while(choice != 0);

    return 0;
}

// Kinematics
void kinematics() {
    int formula;
    double u, v, a, t, s;
    
    printf("\n=== Kinematics ===\n");
    printf("1. Final velocity (v = u + at)\n");
    printf("2. Displacement (s = ut + 0.5at2)\n");
    printf("3. Velocity without time (v2 = u2 + 2as)\n");
    printf("4. Average velocity (s = (u+v)t/2)\n");
    printf("5. Acceleration (a = (v-u)/t)\n");
    printf("6. Time from velocities (t = (v-u)/a)\n");
    printf("Choose formula: ");
    scanf("%d", &formula);

    switch(formula) {
        case 1:
            printf("Initial velocity (u): "); scanf("%lf", &u);
            printf("Acceleration (a): "); scanf("%lf", &a);
            printf("Time (t): "); scanf("%lf", &t);
            v = u + a*t;
            printf("Final velocity: %.2f m/s\n", v);
            break;
            
        case 2:
            printf("Initial velocity (u): "); scanf("%lf", &u);
            printf("Time (t): "); scanf("%lf", &t);
            printf("Acceleration (a): "); scanf("%lf", &a);
            s = u*t + 0.5*a*pow(t, 2);
            printf("Displacement: %.2f m\n", s);
            break;
            
        case 3:
            printf("Initial velocity (u): "); scanf("%lf", &u);
            printf("Acceleration (a): "); scanf("%lf", &a);
            printf("Displacement (s): "); scanf("%lf", &s);
            v = sqrt(pow(u, 2) + 2*a*s);
            printf("Final velocity: %.2f m/s\n", v);
            break;
            
        case 4:
            printf("Initial velocity (u): "); scanf("%lf", &u);
            printf("Final velocity (v): "); scanf("%lf", &v);
            printf("Time (t): "); scanf("%lf", &t);
            s = (u + v) * t / 2;
            printf("Displacement: %.2f m\n", s);
            break;
            
        case 5:
            printf("Initial velocity (u): "); scanf("%lf", &u);
            printf("Final velocity (v): "); scanf("%lf", &v);
            printf("Time (t): "); scanf("%lf", &t);
            a = (v - u) / t;
            printf("Acceleration: %.2f m/s2\n", a);
            break;
            
        case 6:
            printf("Initial velocity (u): "); scanf("%lf", &u);
            printf("Final velocity (v): "); scanf("%lf", &v);
            printf("Acceleration (a): "); scanf("%lf", &a);
            t = (v - u) / a;
            printf("Time: %.2f s\n", t);
            break;
            
        default:
            printf("Invalid formula choice!\n");
    }
}

// Newton's Laws
void newtons_law() {
    int formula;
    double F, m, a, mu, N, F_friction;
    
    printf("\n=== Newton's Laws ===\n");
    printf("1. Newton's Second Law (F = ma)\n");
    printf("2. Friction force (F_friction = mu*N)\n");
    printf("3. Weight (F = mg)\n");
    printf("Choose formula: "); scanf("%d", &formula);

    switch(formula) {
        case 1:
            printf("Force (F) in N: "); scanf("%lf", &F);
            printf("Mass (m) in kg: "); scanf("%lf", &m);
            a = F/m;
            printf("Acceleration: %.2f m/s2\n", a);
            break;
            
        case 2:
            printf("Friction coefficient (mu): "); scanf("%lf", &mu);
            printf("Normal force (N): "); scanf("%lf", &N);
            F_friction = mu * N;
            printf("Friction force: %.2f N\n", F_friction);
            break;
            
        case 3:
            printf("Mass (m) in kg: "); scanf("%lf", &m);
            F = m * G;
            printf("Weight: %.2f N\n", F);
            break;
            
        default:
            printf("Invalid formula choice!\n");
    }
}

// Energy
void energy() {
    int type;
    double m, h, v, E, E_total;
    
    printf("\n=== Energy ===\n");
    printf("1. Potential Energy (Ep = mgh)\n");
    printf("2. Kinetic Energy (Ek = 0.5mv2)\n");
    printf("3. Total Mechanical Energy\n");
    printf("4. Spring Potential Energy (E = 0.5kx2)\n");
    printf("Choose type: "); scanf("%d", &type);
    
    switch(type) {
        case 1:
            printf("Mass (kg): "); scanf("%lf", &m);
            printf("Height (m): "); scanf("%lf", &h);
            E = m * G * h;
            printf("Potential energy: %.2f J\n", E);
            break;
            
        case 2:
            printf("Mass (kg): "); scanf("%lf", &m);
            printf("Velocity (m/s): "); scanf("%lf", &v);
            E = 0.5 * m * pow(v, 2);
            printf("Kinetic energy: %.2f J\n", E);
            break;
            
        case 3:
            printf("Mass (kg): "); scanf("%lf", &m);
            printf("Height (m): "); scanf("%lf", &h);
            printf("Velocity (m/s): "); scanf("%lf", &v);
            E_total = m*G*h + 0.5*m*pow(v, 2);
            printf("Total mechanical energy: %.2f J\n", E_total);
            break;
            
        case 4: {
            double spring_constant, displacement;
            printf("Spring constant (k): "); scanf("%lf", &spring_constant);
            printf("Displacement (x): "); scanf("%lf", &displacement);
            E = 0.5 * spring_constant * pow(displacement, 2);
            printf("Spring potential energy: %.2f J\n", E);
            break;
        }
            
        default:
            printf("Invalid choice!\n");
    }
}

// Gravity
void gravity() {
    int formula;
    double m1, m2, r, F, h, v_orbital, v_escape, M, R;
    
    printf("\n=== Gravity ===\n");
    printf("1. Universal Gravitation (F = G*m1*m2/r2)\n");
    printf("2. Orbital velocity (v = sqrt(GM/r))\n");
    printf("3. Escape velocity (v = sqrt(2GM/R))\n");
    printf("4. Gravitational acceleration at height\n");
    printf("Choose formula: "); scanf("%d", &formula);

    switch(formula) {
        case 1:
            printf("Mass 1 (kg): "); scanf("%lf", &m1);
            printf("Mass 2 (kg): "); scanf("%lf", &m2);
            printf("Distance (m): "); scanf("%lf", &r);
            F = GRAVITY_CONST * m1 * m2 / pow(r, 2);
            printf("Gravitational force: %.2e N\n", F);
            break;
            
        case 2:
            printf("Central mass (kg): "); scanf("%lf", &M);
            printf("Orbit radius (m): "); scanf("%lf", &r);
            v_orbital = sqrt(GRAVITY_CONST * M / r);
            printf("Orbital velocity: %.2f m/s\n", v_orbital);
            break;
            
        case 3:
            printf("Planet mass (kg): "); scanf("%lf", &M);
            printf("Planet radius (m): "); scanf("%lf", &R);
            v_escape = sqrt(2 * GRAVITY_CONST * M / R);
            printf("Escape velocity: %.2f m/s\n", v_escape);
            break;
            
        case 4:
            printf("Planet mass (kg): "); scanf("%lf", &M);
            printf("Planet radius (m): "); scanf("%lf", &R);
            printf("Height (m): "); scanf("%lf", &h);
            F = GRAVITY_CONST * M / pow(R + h, 2);
            printf("Gravitational acceleration: %.2f m/s2\n", F);
            break;
            
        default:
            printf("Invalid formula choice!\n");
    }
}

// Circular Motion
void circular_motion() {
    int formula;
    double v, r, a, F, m, omega, T, f;
    
    printf("\n=== Circular Motion ===\n");
    printf("1. Centripetal acceleration (a = v2/r)\n");
    printf("2. Centripetal force (F = mv2/r)\n");
    printf("3. Angular velocity (omega = v/r)\n");
    printf("4. Period and frequency (T = 2*pi*r/v)\n");
    printf("Choose formula: "); scanf("%d", &formula);

    switch(formula) {
        case 1:
            printf("Velocity (m/s): "); scanf("%lf", &v);
            printf("Radius (m): "); scanf("%lf", &r);
            a = pow(v, 2) / r;
            printf("Centripetal acceleration: %.2f m/s2\n", a);
            break;
            
        case 2:
            printf("Mass (kg): "); scanf("%lf", &m);
            printf("Velocity (m/s): "); scanf("%lf", &v);
            printf("Radius (m): "); scanf("%lf", &r);
            F = m * pow(v, 2) / r;
            printf("Centripetal force: %.2f N\n", F);
            break;
            
        case 3:
            printf("Velocity (m/s): "); scanf("%lf", &v);
            printf("Radius (m): "); scanf("%lf", &r);
            omega = v / r;
            printf("Angular velocity: %.2f rad/s\n", omega);
            break;
            
        case 4:
            printf("Velocity (m/s): "); scanf("%lf", &v);
            printf("Radius (m): "); scanf("%lf", &r);
            T = 2 * 3.1415926535 * r / v;
            f = 1 / T;
            printf("Period: %.2f s\n", T);
            printf("Frequency: %.2f Hz\n", f);
            break;
            
        default:
            printf("Invalid formula choice!\n");
    }
}

// Electricity
void electricity() {
    int law;
    double I, U, R, q1, q2, r, F;
    
    printf("\n=== Electricity ===\n");
    printf("1. Ohm's Law (U = IR)\n");
    printf("2. Coulomb's Law (F = k*q1*q2/r2)\n");
    printf("Choose law: "); scanf("%d", &law);
    
    if(law == 1) {
        printf("Current (A): "); scanf("%lf", &I);
        printf("Resistance (Ohm): "); scanf("%lf", &R);
        U = I * R;
        printf("Voltage: %.2f V\n", U);
    }
    else if(law == 2) {
        printf("Charge 1 (C): "); scanf("%lf", &q1);
        printf("Charge 2 (C): "); scanf("%lf", &q2);
        printf("Distance (m): "); scanf("%lf", &r);
        F = COULOMB_CONST * fabs(q1 * q2) / pow(r, 2);
        printf("Electric force: %.2e N\n", F);
    }
}

// Thermodynamics
void thermodynamics() {
    double m, c, dT, Q;
    printf("\n=== Thermodynamics ===\n");
    printf("Heat transfer (Q = mc*deltaT)\n");
    printf("Mass (kg): "); scanf("%lf", &m);
    printf("Specific heat (J/kg*K): "); scanf("%lf", &c);
    printf("Temperature change (K): "); scanf("%lf", &dT);
    Q = m * c * dT;
    printf("Heat required: %.2f J\n", Q);
}