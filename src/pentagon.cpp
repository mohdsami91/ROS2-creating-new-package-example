#include "rclcpp/rclcpp.hpp"
#include "geometry_msgs/msg/twist.hpp"
#include "turtlesim/msg/pose.hpp"
#include <cmath>

class PentagonTurtle : public rclcpp::Node
{
public:
    PentagonTurtle() : Node("pentagon_turtle")
    {
        publisher_ = this->create_publisher<geometry_msgs::msg::Twist>("/turtle1/cmd_vel", 10);
        timer_ = this->create_wall_timer(
            std::chrono::milliseconds(100),
            std::bind(&PentagonTurtle::draw_pentagon, this));
    }

private:
    void draw_pentagon()
    {
        auto message = geometry_msgs::msg::Twist();

        if (step_ < 5)
        {
            if (forward_)
            {
                message.linear.x = 1.0; // move forward (smaller pentagon, originally 2.0)
                forward_counter_++;
                if (forward_counter_ > 10) // move forward for some time
                {
                    forward_ = false;
                    forward_counter_ = 0;
                }
            }
            else
            {
                message.angular.z = 2 * M_PI / 5; // turn 72 degrees
                turn_counter_++;
                if (turn_counter_ > 5) // turn for some time
                {
                    forward_ = true;
                    turn_counter_ = 0;
                    step_++;
                }
            }
        }
        publisher_->publish(message);
    }

    rclcpp::Publisher<geometry_msgs::msg::Twist>::SharedPtr publisher_;
    rclcpp::TimerBase::SharedPtr timer_;
    int step_ = 0;
    bool forward_ = true;
    int forward_counter_ = 0;
    int turn_counter_ = 0;
};

int main(int argc, char *argv[])
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<PentagonTurtle>());
    rclcpp::shutdown();
    return 0;
}
