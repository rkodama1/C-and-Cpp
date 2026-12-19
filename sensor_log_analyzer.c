#include <stdio.h>
#include <stdlib.h>

//defines the struct and initializes its members.
typedef struct {
        int timeSec;
        double speedKmh;
        double frontDistanceM;
        double batteryPercent;
}sensorSnapshot;

//initializing functions.
void inputSnapshots(const int iterations, sensorSnapshot snapshots[]);
double computeAverageSpeed(const int iterations, sensorSnapshot snapshots[]);
void findMinimums(const int iterations, sensorSnapshot snapshots[], double *minimumDistance, double *minimumBattery);
void checkDanger(double minimumDistance, double minimumBattery, int *status);
void printSnapshots(const int iterations, sensorSnapshot snapshots[], double minimumDistance, double minimumBattery, double speed, double status);

//main for running functions.
int main(void) {
    const int n = 5;
    sensorSnapshot snapshots[n];
    double minDist;
    double minBatt;
    double averageSpeed;
    int dangerCheck;

    inputSnapshots(n, snapshots);

    for(int i = 0; i < n; i++) {
        minDist = snapshots[i].frontDistanceM;
        minBatt = snapshots[i].batteryPercent;
        findMinimums(n, snapshots, &minDist, &minBatt);
    }

    averageSpeed = computeAverageSpeed(n, snapshots);

    checkDanger(minDist, minBatt, &dangerCheck);

    printSnapshots(n, snapshots, minDist, minBatt, averageSpeed, dangerCheck);

    return 0;
}

//collects data and saves it to corresponding elements in struct array.
void inputSnapshots(const int iterations, sensorSnapshot snapshots[]) {
        for(int i = 0; i < iterations; i++) {
        printf("Snapshot %d\n",i+1);
        printf("Time (sec): ");
        scanf("%d", &snapshots[i].timeSec);
        printf("Speed (km/h): ");
        scanf("%lf", &snapshots[i].speedKmh);
        printf("Front Distance (m): ");
        scanf("%lf", &snapshots[i].frontDistanceM);
        printf("Battery (%%): ");
        scanf("%lf", &snapshots[i].batteryPercent);
        printf("\n");
    }
}

//calculates the minimum distance and minimum battery by comparing each distance and battery
//to the distance and battery of the other snapshots.
void findMinimums(const int iterations, sensorSnapshot snapshots[], double *minimumDistance, double *minimumBattery) {
    for(int i = 0; i < iterations; i++) {
        if(snapshots[i].frontDistanceM < *minimumDistance) {
            *minimumDistance = snapshots[i].frontDistanceM;
        }
        if(snapshots[i].batteryPercent < *minimumBattery) {
            *minimumBattery = snapshots[i].batteryPercent;
        }
    }
}

//computs the average speed across all snapshots.
double computeAverageSpeed(const int iterations, sensorSnapshot snapshots[]) {
    double sum = 0;
    double average = 0;
    for(int i = 0; i < iterations; i++) {
        sum = sum + snapshots[i].speedKmh;
    }
    average = sum / iterations;
    return average;
}

//changes dangerCheck to 1 if battery is too low or if the minimum front obstacle distance is less than 5.
void checkDanger(double minimumDistance, double minimumBattery, int *status) {      //safe = 0, danger = 1;
    if(minimumDistance < 5.00 || minimumBattery < 15.00) {
        *status = 1;
    }
}

//prints snapshots, summary, and danger report.
void printSnapshots(const int iterations, sensorSnapshot snapshots[], double minimumDistance, double minimumBattery, double speed, double status) {
    printf("\nAutonomous Vehicle Sensor Log Analyzer\n");
    printf("--- Sensor Snapshot Report ---\n");
    for(int i = 0; i < iterations; i++) {
        printf("Snapshot %d: Time= %d sec, Speed= %0.1lf km/h, Front Distance= %0.1lf m, Battery= %0.1lf%%\n\n", i+1, snapshots[i].timeSec,
                snapshots[i].speedKmh, snapshots[i].frontDistanceM, snapshots[i].batteryPercent);
    }

    printf("--- Summary ---\n");
    printf("Average Speed: %0.2lf km/h\n", speed);
    printf("Minimum Front Distance: %0.2lf m\n", minimumDistance);
    printf("Minimum Battery Level: %0.2lf%%\n\n", minimumBattery);

    if(status == 1) {
        printf("WARNING: Dangerous condition detected.\n");
    } else {
        printf("System Status: All readings within safe range.\n");
    }
}