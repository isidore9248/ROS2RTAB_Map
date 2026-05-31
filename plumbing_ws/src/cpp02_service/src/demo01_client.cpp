#include <rclcpp/rclcpp.hpp>
#include <base_interface_cpp/srv/custom_srv.hpp>
#include <iostream>

class ServiceClient : public rclcpp::Node
{
public:
    ServiceClient() : Node("service_client_cpp")
    {
        RCLCPP_INFO(this->get_logger(), "客户端节点创建完成");
        client_ = this->create_client<base_interface_cpp::srv::CustomSrv>("custom_service");
    }

    bool is_service_ready()
    {
        if (false == client_->wait_for_service(std::chrono::seconds(1)))
        {
            RCLCPP_WARN(this->get_logger(), "服务不可用，正在等待...");
            return false;
        }
        RCLCPP_INFO(this->get_logger(), "服务已连接");
        return true;
    }

    rclcpp::Client<base_interface_cpp::srv::CustomSrv>::SharedFuture send_request(int num1, int num2)
    {
        auto request = std::make_shared<base_interface_cpp::srv::CustomSrv::Request>();
        request->num1 = num1;
        request->num2 = num2;

        return client_->async_send_request(request).future.share();
    }

private:
    rclcpp::Client<base_interface_cpp::srv::CustomSrv>::SharedPtr client_;
};

int main(int argc, char **argv)
{
    if (argc != 3)
    {
        std::cout << "\033[31m" << "用法：ros2 run cpp02_service demo01_client num1 num2" << "\033[31m" << std::endl;
        return 1;
    }

    rclcpp::init(argc, argv);
    auto client_node = std::make_shared<ServiceClient>();

    bool is_ready = false;
    is_ready = client_node->is_service_ready();

    if (is_ready == false)
    {
        std::cout << "\033[31m" << "服务连接失败，退出程序" << "\033[31m" << std::endl;
        rclcpp::shutdown();
        return 1;
    }

    auto future = client_node->send_request(atoi(argv[1]), atoi(argv[2]));

    if (rclcpp::spin_until_future_complete(client_node, future) ==
        rclcpp::FutureReturnCode::SUCCESS)
    {
        RCLCPP_INFO(client_node->get_logger(), "服务调用成功, 结果：%d", future.get()->sum);
    }
    else
    {
        RCLCPP_ERROR(client_node->get_logger(), "服务调用失败");
    }

    rclcpp::shutdown();
    return 0;
}