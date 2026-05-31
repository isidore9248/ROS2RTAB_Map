#include <rclcpp/rclcpp.hpp>
#include <base_interface_cpp/srv/custom_srv.hpp>

class ServiceServer : public rclcpp::Node
{
public:
  ServiceServer() : Node("service_server_cpp")
  {
    RCLCPP_INFO(this->get_logger(), "服务端节点创建完成");
    server_ = this->create_service<base_interface_cpp::srv::CustomSrv>(
        "custom_service",
        std::bind(&ServiceServer::handle_service, this, std::placeholders::_1, std::placeholders::_2));
  }

private:
  void handle_service(base_interface_cpp::srv::CustomSrv::Request::SharedPtr request,
                      base_interface_cpp::srv::CustomSrv::Response::SharedPtr response)
  {
    RCLCPP_INFO(this->get_logger(), "收到请求：num1=%d, num2=%d", request->num1, request->num2);
    response->sum = request->num1 + request->num2;
  }

  rclcpp::Service<base_interface_cpp::srv::CustomSrv>::SharedPtr server_;
};

int main(int argc, char **argv)
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<ServiceServer>());
  rclcpp::shutdown();
  return 0;
}