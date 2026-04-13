#include <cmath>
#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

class BicycleSpeedometer {
    private:
        double dist;
        double time;
    public:
        double avg_speed;
        void setdist(double d);
        void settime(double t);
        double cal_speed();
};

void BicycleSpeedometer::setdist(double d)
{
    dist = d;
}

void BicycleSpeedometer::settime(double t)
{
    time = t;
}

double BicycleSpeedometer::cal_speed()
{
    double hour;
    hour = time / 60;
    avg_speed = dist / hour;
    return avg_speed;
}



int main()
{
    BicycleSpeedometer bike;

    double d, t;

    cout << "Please type the distance" << endl;
    cin >> d;

    cout << "Please type the time" << endl;
    cin >> t;

    bike.setdist(d);
    bike.settime(t);

    double speed = bike.cal_speed();

    cout << fixed << setprecision(2) << speed << " mph" << endl;

    return 0;
}