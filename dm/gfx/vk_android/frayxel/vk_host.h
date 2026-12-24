// PEANUTS: Frayxel's Vulkan entry points, taken from the host's own dispatch table (vka.h) instead of the global libvulkan.so symbols,
// so Frayxel uses the same driver as the replay (the system's or a custom one, DM_VK_DRIVER).
#pragma once
#include <vulkan/vulkan.h>

#ifdef __cplusplus
extern "C" {
#endif
typedef struct FxVkHost {
    PFN_vkAllocateDescriptorSets vkAllocateDescriptorSets;
    PFN_vkAllocateMemory vkAllocateMemory;
    PFN_vkBindBufferMemory vkBindBufferMemory;
    PFN_vkBindImageMemory vkBindImageMemory;
    PFN_vkCmdBindDescriptorSets vkCmdBindDescriptorSets;
    PFN_vkCmdBindPipeline vkCmdBindPipeline;
    PFN_vkCmdCopyImage vkCmdCopyImage;
    PFN_vkCmdDispatch vkCmdDispatch;
    PFN_vkCmdPipelineBarrier vkCmdPipelineBarrier;
    PFN_vkCmdResetQueryPool vkCmdResetQueryPool;
    PFN_vkCmdWriteTimestamp vkCmdWriteTimestamp;
    PFN_vkCreateBuffer vkCreateBuffer;
    PFN_vkCreateComputePipelines vkCreateComputePipelines;
    PFN_vkCreateDescriptorPool vkCreateDescriptorPool;
    PFN_vkCreateDescriptorSetLayout vkCreateDescriptorSetLayout;
    PFN_vkCreateImage vkCreateImage;
    PFN_vkCreateImageView vkCreateImageView;
    PFN_vkCreatePipelineLayout vkCreatePipelineLayout;
    PFN_vkCreateQueryPool vkCreateQueryPool;
    PFN_vkCreateSampler vkCreateSampler;
    PFN_vkCreateShaderModule vkCreateShaderModule;
    PFN_vkDestroyBuffer vkDestroyBuffer;
    PFN_vkDestroyDescriptorPool vkDestroyDescriptorPool;
    PFN_vkDestroyDescriptorSetLayout vkDestroyDescriptorSetLayout;
    PFN_vkDestroyImage vkDestroyImage;
    PFN_vkDestroyImageView vkDestroyImageView;
    PFN_vkDestroyPipeline vkDestroyPipeline;
    PFN_vkDestroyPipelineLayout vkDestroyPipelineLayout;
    PFN_vkDestroyQueryPool vkDestroyQueryPool;
    PFN_vkDestroySampler vkDestroySampler;
    PFN_vkDestroyShaderModule vkDestroyShaderModule;
    PFN_vkFreeMemory vkFreeMemory;
    PFN_vkGetBufferMemoryRequirements vkGetBufferMemoryRequirements;
    PFN_vkGetFenceStatus vkGetFenceStatus;
    PFN_vkGetImageMemoryRequirements vkGetImageMemoryRequirements;
    PFN_vkGetImageMemoryRequirements2 vkGetImageMemoryRequirements2;
    PFN_vkGetPhysicalDeviceFeatures vkGetPhysicalDeviceFeatures;
    PFN_vkGetPhysicalDeviceFormatProperties vkGetPhysicalDeviceFormatProperties;
    PFN_vkGetPhysicalDeviceMemoryProperties vkGetPhysicalDeviceMemoryProperties;
    PFN_vkGetPhysicalDeviceProperties vkGetPhysicalDeviceProperties;
    PFN_vkGetPhysicalDeviceQueueFamilyProperties vkGetPhysicalDeviceQueueFamilyProperties;
    PFN_vkGetQueryPoolResults vkGetQueryPoolResults;
    PFN_vkMapMemory vkMapMemory;
    PFN_vkUnmapMemory vkUnmapMemory;
    PFN_vkUpdateDescriptorSets vkUpdateDescriptorSets;
} FxVkHost;
extern FxVkHost fx_vk_host;
int frayxel_vk_host_bind(VkDevice dev);   // 1 = every entry point present; 0 = the device lacks one
#ifdef __cplusplus
}
#endif

#ifndef FX_VK_HOST_NO_MACROS
#define vkAllocateDescriptorSets fx_vk_host.vkAllocateDescriptorSets
#define vkAllocateMemory fx_vk_host.vkAllocateMemory
#define vkBindBufferMemory fx_vk_host.vkBindBufferMemory
#define vkBindImageMemory fx_vk_host.vkBindImageMemory
#define vkCmdBindDescriptorSets fx_vk_host.vkCmdBindDescriptorSets
#define vkCmdBindPipeline fx_vk_host.vkCmdBindPipeline
#define vkCmdCopyImage fx_vk_host.vkCmdCopyImage
#define vkCmdDispatch fx_vk_host.vkCmdDispatch
#define vkCmdPipelineBarrier fx_vk_host.vkCmdPipelineBarrier
#define vkCmdResetQueryPool fx_vk_host.vkCmdResetQueryPool
#define vkCmdWriteTimestamp fx_vk_host.vkCmdWriteTimestamp
#define vkCreateBuffer fx_vk_host.vkCreateBuffer
#define vkCreateComputePipelines fx_vk_host.vkCreateComputePipelines
#define vkCreateDescriptorPool fx_vk_host.vkCreateDescriptorPool
#define vkCreateDescriptorSetLayout fx_vk_host.vkCreateDescriptorSetLayout
#define vkCreateImage fx_vk_host.vkCreateImage
#define vkCreateImageView fx_vk_host.vkCreateImageView
#define vkCreatePipelineLayout fx_vk_host.vkCreatePipelineLayout
#define vkCreateQueryPool fx_vk_host.vkCreateQueryPool
#define vkCreateSampler fx_vk_host.vkCreateSampler
#define vkCreateShaderModule fx_vk_host.vkCreateShaderModule
#define vkDestroyBuffer fx_vk_host.vkDestroyBuffer
#define vkDestroyDescriptorPool fx_vk_host.vkDestroyDescriptorPool
#define vkDestroyDescriptorSetLayout fx_vk_host.vkDestroyDescriptorSetLayout
#define vkDestroyImage fx_vk_host.vkDestroyImage
#define vkDestroyImageView fx_vk_host.vkDestroyImageView
#define vkDestroyPipeline fx_vk_host.vkDestroyPipeline
#define vkDestroyPipelineLayout fx_vk_host.vkDestroyPipelineLayout
#define vkDestroyQueryPool fx_vk_host.vkDestroyQueryPool
#define vkDestroySampler fx_vk_host.vkDestroySampler
#define vkDestroyShaderModule fx_vk_host.vkDestroyShaderModule
#define vkFreeMemory fx_vk_host.vkFreeMemory
#define vkGetBufferMemoryRequirements fx_vk_host.vkGetBufferMemoryRequirements
#define vkGetFenceStatus fx_vk_host.vkGetFenceStatus
#define vkGetImageMemoryRequirements fx_vk_host.vkGetImageMemoryRequirements
#define vkGetImageMemoryRequirements2 fx_vk_host.vkGetImageMemoryRequirements2
#define vkGetPhysicalDeviceFeatures fx_vk_host.vkGetPhysicalDeviceFeatures
#define vkGetPhysicalDeviceFormatProperties fx_vk_host.vkGetPhysicalDeviceFormatProperties
#define vkGetPhysicalDeviceMemoryProperties fx_vk_host.vkGetPhysicalDeviceMemoryProperties
#define vkGetPhysicalDeviceProperties fx_vk_host.vkGetPhysicalDeviceProperties
#define vkGetPhysicalDeviceQueueFamilyProperties fx_vk_host.vkGetPhysicalDeviceQueueFamilyProperties
#define vkGetQueryPoolResults fx_vk_host.vkGetQueryPoolResults
#define vkMapMemory fx_vk_host.vkMapMemory
#define vkUnmapMemory fx_vk_host.vkUnmapMemory
#define vkUpdateDescriptorSets fx_vk_host.vkUpdateDescriptorSets
#endif
