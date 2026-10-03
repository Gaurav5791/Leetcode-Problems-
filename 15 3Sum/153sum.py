class Solution:
    def threeSum(self, nums: list[int]) -> list[list[int]]:
        nums=sorted(nums)
        triplets=[]
        for i in range(len(nums)-2):
            if nums[i]>0:
                break
            if i>0 and nums[i]==nums[i-1]:
                continue
            left=i+1
            right=len(nums)-1
            while left<right:

                if(nums[i]+nums[left]+nums[right]>0):
                    right-=1
                elif(nums[i]+nums[left]+nums[right]<0):
                    left+=1
                else:
                    triplets.append([nums[i],nums[left],nums[right]])
                    left+=1
                    right-=1

                    while left<right and nums[left]==nums[left-1]:
                        left+=1
        return triplets

        
                        
                    
            



        