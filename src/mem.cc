#include "mem.h"
#include <cstdint>
#include <stdexcept>
#include <vulkan/vulkan_core.h>

void createBuffer(VkDevice device, VkBuffer *storageBuffer, uint64_t size) {
    VkBufferCreateInfo createInfo = {};
    createInfo.sType = VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO;
    createInfo.size = size;
    createInfo.usage = VK_BUFFER_USAGE_2_STORAGE_BUFFER_BIT;
    createInfo.sharingMode = VK_SHARING_MODE_EXCLUSIVE;
    createInfo.

    if (vkCreateBuffer(device, &createInfo, nullptr, storageBuffer) != VK_SUCCESS) {
        throw std::runtime_error("failed to create buffer\n");
    }

    VkMemoryRequirements memReq;
    vkGetBufferMemoryRequirements(device, *storageBuffer, &memReq);
    
}