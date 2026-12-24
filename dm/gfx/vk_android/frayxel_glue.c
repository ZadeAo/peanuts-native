// PEANUTS: fills Frayxel's Vulkan dispatch table (frayxel/vk_host.h) from the host's own function table (vka.h), so Frayxel
// calls the driver the replay's device was created on (the system's or a custom one through libadrenotools).
#include "vka.h"
#define FX_VK_HOST_NO_MACROS   // this file calls the host's table (vk.vk...), not Frayxel's
#include "frayxel/vk_host.h"
#include <string.h>

FxVkHost fx_vk_host;

int frayxel_vk_host_bind(VkDevice dev) {
    if (fx_vk_host.vkAllocateMemory) return 1;
    if (!dev || !vk.vkGetDeviceProcAddr) return 0;
    FxVkHost h;
    memset(&h, 0, sizeof h);
    // From the host's table (loaded from the same driver as the device)
    h.vkAllocateDescriptorSets = vk.vkAllocateDescriptorSets;
    h.vkAllocateMemory = vk.vkAllocateMemory;
    h.vkBindBufferMemory = vk.vkBindBufferMemory;
    h.vkBindImageMemory = vk.vkBindImageMemory;
    h.vkCmdBindDescriptorSets = vk.vkCmdBindDescriptorSets;
    h.vkCmdBindPipeline = vk.vkCmdBindPipeline;
    h.vkCmdCopyImage = vk.vkCmdCopyImage;
    h.vkCmdDispatch = vk.vkCmdDispatch;
    h.vkCmdPipelineBarrier = vk.vkCmdPipelineBarrier;
    h.vkCreateBuffer = vk.vkCreateBuffer;
    h.vkCreateComputePipelines = vk.vkCreateComputePipelines;
    h.vkCreateDescriptorPool = vk.vkCreateDescriptorPool;
    h.vkCreateDescriptorSetLayout = vk.vkCreateDescriptorSetLayout;
    h.vkCreateImage = vk.vkCreateImage;
    h.vkCreateImageView = vk.vkCreateImageView;
    h.vkCreatePipelineLayout = vk.vkCreatePipelineLayout;
    h.vkCreateSampler = vk.vkCreateSampler;
    h.vkCreateShaderModule = vk.vkCreateShaderModule;
    h.vkDestroyBuffer = vk.vkDestroyBuffer;
    h.vkDestroyDescriptorSetLayout = vk.vkDestroyDescriptorSetLayout;
    h.vkDestroyImage = vk.vkDestroyImage;
    h.vkDestroyImageView = vk.vkDestroyImageView;
    h.vkDestroyPipeline = vk.vkDestroyPipeline;
    h.vkDestroyPipelineLayout = vk.vkDestroyPipelineLayout;
    h.vkDestroySampler = vk.vkDestroySampler;
    h.vkDestroyShaderModule = vk.vkDestroyShaderModule;
    h.vkFreeMemory = vk.vkFreeMemory;
    h.vkGetBufferMemoryRequirements = vk.vkGetBufferMemoryRequirements;
    h.vkGetFenceStatus = vk.vkGetFenceStatus;
    h.vkGetImageMemoryRequirements = vk.vkGetImageMemoryRequirements;
    h.vkGetImageMemoryRequirements2 = vk.vkGetImageMemoryRequirements2;
    h.vkGetPhysicalDeviceFeatures = vk.vkGetPhysicalDeviceFeatures;
    h.vkGetPhysicalDeviceFormatProperties = vk.vkGetPhysicalDeviceFormatProperties;
    h.vkGetPhysicalDeviceMemoryProperties = vk.vkGetPhysicalDeviceMemoryProperties;
    h.vkGetPhysicalDeviceProperties = vk.vkGetPhysicalDeviceProperties;
    h.vkGetPhysicalDeviceQueueFamilyProperties = vk.vkGetPhysicalDeviceQueueFamilyProperties;
    h.vkMapMemory = vk.vkMapMemory;
    h.vkUnmapMemory = vk.vkUnmapMemory;
    h.vkUpdateDescriptorSets = vk.vkUpdateDescriptorSets;
    // Entry points the replay never calls itself: resolved from the same device
    h.vkDestroyDescriptorPool = (PFN_vkDestroyDescriptorPool)vk.vkGetDeviceProcAddr(dev, "vkDestroyDescriptorPool");
    h.vkCreateQueryPool = (PFN_vkCreateQueryPool)vk.vkGetDeviceProcAddr(dev, "vkCreateQueryPool");
    h.vkDestroyQueryPool = (PFN_vkDestroyQueryPool)vk.vkGetDeviceProcAddr(dev, "vkDestroyQueryPool");
    h.vkCmdResetQueryPool = (PFN_vkCmdResetQueryPool)vk.vkGetDeviceProcAddr(dev, "vkCmdResetQueryPool");
    h.vkCmdWriteTimestamp = (PFN_vkCmdWriteTimestamp)vk.vkGetDeviceProcAddr(dev, "vkCmdWriteTimestamp");
    h.vkGetQueryPoolResults = (PFN_vkGetQueryPoolResults)vk.vkGetDeviceProcAddr(dev, "vkGetQueryPoolResults");
    if (!h.vkDestroyDescriptorPool || !h.vkCreateQueryPool || !h.vkDestroyQueryPool || !h.vkCmdResetQueryPool || !h.vkCmdWriteTimestamp || !h.vkGetQueryPoolResults) return 0;
    fx_vk_host = h;
    return 1;
}
