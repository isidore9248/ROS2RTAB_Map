#include "rclcpp/rclcpp.hpp"
#include "geometry_msgs/msg/point_stamped.hpp"

class TFPointBroadcaster : public rclcpp::Node
{
public:
    TFPointBroadcaster() : Node("tf_point_broadcaster")
    {
        RCLCPP_INFO(this->get_logger(), "TF Point Broadcaster Node has been started.");
        publisher_ = create_publisher<geometry_msgs::msg::PointStamped>("tf_point", 10);
        timer_ = create_wall_timer(
            std::chrono::milliseconds(500),
            std::bind(&TFPointBroadcaster::timer_callback, this));
    }

private:
    void timer_callback()
    {
        geometry_msgs::msg::PointStamped point;
        point.header.stamp = now();
        point.header.frame_id = "laser_map";
        point.point.x = 0.1;
        point.point.y = 0.0;
        point.point.z = 0.1;
        static int count = 0;
        ++count;
        point.point.x += count * 0.1;
        // RCLCPP_INFO(this->get_logger(), "Broadcasting TF Point...");
        publisher_->publish(point);
    }

    //*坐标点类型
    rclcpp::Publisher<geometry_msgs::msg::PointStamped>::SharedPtr publisher_;
    rclcpp::TimerBase::SharedPtr timer_;
};

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);
    std::shared_ptr<TFPointBroadcaster> node = std::make_shared<TFPointBroadcaster>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}