
#include <stdio.h>

double volume_cylinder(double radius, double height)
{
    /// Calculate the volume of a cylinder
    /// @param radius: the radius of the cylinder
    /// @param height: the height of the cylinder
    /// @return the volume of the cylinder

    return 3.14159 * radius * radius * height;
}

double volume_cone(double radius, double height)
{
    /// Calculate the volume of a cone
    /// @param radius: the radius of the cone
    /// @param height: the height of the cone
    /// @return the volume of the cone

    return 3.14159 * radius * radius * height / 3;
}

double volume_ball(double radius)
{
    /// Calculate the volume of a ball
    /// @param radius: the radius of the ball
    /// @return the volume of the ball

    return 4.0 / 3 * 3.14159 * radius * radius * radius;
}

void calculate_volume()
{
    /// Calculate the volume of a cylinder, cone, and ball
    /// @return void

    double radius, height;

    printf("Input radius and height: ");
    if (scanf("%lf%lf", &radius, &height) != 2)
    {
        printf("Invalid input.\n");
        return;
    }

    printf("Volume of cylinder: %.2f\n", volume_cylinder(radius, height));
    printf("Volume of cone: %.2f\n", volume_cone(radius, height));
    printf("Volume of ball: %.2f\n", volume_ball(radius));
}

int main()
{
    calculate_volume();
    return 0;
}