#include "model/Order.hpp"
#include <stdexcept>
#include <cstdint>
#include <vector>
#include <algorithm>

Order::Order(int orderId, const Customer &customer) : orderId(orderId), customer(customer), status(OrderStatus::PENDING)
{
    if (orderId <= 0)
    {
        throw std::invalid_argument("Order ID must be positive");
    }
}

int Order::getOrderId() const
{
    return orderId;
}

const Customer &Order::getCustomer() const
{
    return customer;
}

const std::vector<OrderItem> &Order::getOrderItems() const
{
    return orderItems;
}

void Order::addItem(const OrderItem &orderItem)
{
    int itemId=orderItem.getMenuItem().getItemId();

    auto it=std::find_if(
        orderItems.begin(),
        orderItems.end(),
        [&itemId](const OrderItem& item){
            return item.getMenuItem().getItemId()==itemId;
        }
    );
    if(it!=orderItems.end()){
        throw std::invalid_argument("Item already exists in the order");
    }
    orderItems.push_back(orderItem);
}


//remove item from order by itemId

bool Order::removeItem(int itemId){
    auto it=std::find_if(
        orderItems.begin(),
        orderItems.end(),
        [&itemId](const OrderItem& item){
            return item.getMenuItem().getItemId()==itemId;
        }
    );
   if(it==orderItems.end()){
        return false;
    }
    orderItems.erase(it);
    return true;
}


std::int64_t Order::getTotalCostInPaise()const{
    std::int64_t totalCost=0;
    for(const auto& orderItem:orderItems){
        totalCost+=orderItem.getSubTotalInPaise();
    }
    return totalCost;
}


void Order::updateItemQuantity(int itemId,int newQuantity){
    if(newQuantity<=0){
        throw std::invalid_argument("New quantity must be positive");
    }
    auto it=std::find_if(
        orderItems.begin(),
        orderItems.end(),
        [&itemId](const OrderItem &item)
        {
            return item.getMenuItem().getItemId()==itemId;
        }
    );
    if(it==orderItems.end()){
        throw std::invalid_argument("Item not found in order");
    }
    it->setQuantity(newQuantity);
}

OrderStatus Order::getStatus()const{
    return status;
}

void Order::setStatus(OrderStatus newStatus){
    bool validTransition=false;
    switch(status){
        case OrderStatus::PENDING:
            validTransition=newStatus==OrderStatus::CONFIRMED|| newStatus==OrderStatus::CANCELLED;
            break;

        case OrderStatus::CONFIRMED:
        validTransition=newStatus==OrderStatus::PREPARING|| newStatus==OrderStatus::CANCELLED;
        break;

        case OrderStatus::PREPARING:
        validTransition=newStatus==OrderStatus::OUT_FOR_DELIVERY|| newStatus==OrderStatus::CANCELLED;
        break;

        case OrderStatus::OUT_FOR_DELIVERY:
        validTransition=newStatus==OrderStatus::DELIVERED|| newStatus==OrderStatus::CANCELLED;
        break;

        case OrderStatus::DELIVERED:
        validTransition=false;
        break;

        case OrderStatus::CANCELLED:
        validTransition=false;
        break;
    }

    if(!validTransition){
        throw std::invalid_argument("Invalid status transition");
    }
    status=newStatus;
}