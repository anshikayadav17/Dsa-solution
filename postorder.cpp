
Problem List







0

avatar
Avatar
anshikayadav001
Access all features with our Premium subscription!
myLists
My Lists
favorites
Favorites
notebook
Notes
progress
Progress
points
Points
Try New Features
Orders
My Playgrounds
Settings
Appearance
Sign Out
Premium
Description
Accepted
Accepted
Editorial
Editorial
Solutions
Solutions
Submissions
Submissions


Code
Testcase
Testcase
Test Result
145. Binary Tree Postorder Traversal
Solved
Easy
Topics
premium lock icon
Companies
Given the root of a binary tree, return the postorder traversal of its nodes' values.

 

Example 1:

Input: root = [1,null,2,3]

Output: [3,2,1]

Explanation:



Example 2:

Input: root = [1,2,3,4,5,null,8,null,null,6,7,9]

Output: [4,6,7,5,2,9,8,3,1]

Explanation:



Example 3:

Input: root = []

Output: []

Example 4:

Input: root = [1]

Output: [1]

 

Constraints:

The number of the nodes in the tree is in the range [0, 100].
-100 <= Node.val <= 100
 

Follow up: Recursive solution is trivial, could you do it iteratively?
 
Seen this question in a real interview before?
1/6
Yes
No
Accepted
2,211,448/2.8M
Acceptance Rate
79.4%
Topics
icon
Companies
Similar Questions
Discussion (218)


Choose a type



Copyright © 2027 LeetCode. All rights reserved.

8K


218

C++
Auto





= nullptr) {
            return ans;
        }

        stack<TreeNode*> st;
        st.push(root);

        while (!st.empty()) {
            TreeNode* node = st.top();
            st.pop();

            ans.push_back(node->val);

            if (node->left != nullptr) {
                st.push(node->left);
            }

            if (node->right != nullptr) {
                st.push(node->right);
            }
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
181920212223242526272829303132
Saved
You must run your code first
Binary Tree Postorder Traversal - LeetCode
Problem List
177/4157 Solved
Search questions


101. Symmetric Tree
Easy

102. Binary Tree Level Order Traversal
Med.

103. Binary Tree Zigzag Level Order Traversal
Med.

104. Maximum Depth of Binary Tree
Easy

105. Construct Binary Tree from Preorder and Inorder Traversal
Med.

106. Construct Binary Tree from Inorder and Postorder Traversal
Med.

107. Binary Tree Level Order Traversal II
Med.

108. Convert Sorted Array to Binary Search Tree
Easy

109. Convert Sorted List to Binary Search Tree
Med.

110. Balanced Binary Tree
Easy

111. Minimum Depth of Binary Tree
Easy

112. Path Sum
Easy

113. Path Sum II
Med.

114. Flatten Binary Tree to Linked List
Med.

115. Distinct Subsequences
Hard

116. Populating Next Right Pointers in Each Node
Med.

117. Populating Next Right Pointers in Each Node II
Med.

118. Pascal's Triangle
Easy

119. Pascal's Triangle II
Easy

120. Triangle
Med.

121. Best Time to Buy and Sell Stock
Easy

122. Best Time to Buy and Sell Stock II
Med.

123. Best Time to Buy and Sell Stock III
Hard

124. Binary Tree Maximum Path Sum
Hard

125. Valid Palindrome
Easy

126. Word Ladder II
Hard

127. Word Ladder
Hard

128. Longest Consecutive Sequence
Med.

129. Sum Root to Leaf Numbers
Med.

130. Surrounded Regions
Med.

131. Palindrome Partitioning
Med.

132. Palindrome Partitioning II
Hard

133. Clone Graph
Med.

134. Gas Station
Med.

135. Candy
Hard

136. Single Number
Easy

137. Single Number II
Med.

138. Copy List with Random Pointer
Med.

139. Word Break
Med.

140. Word Break II
Hard

141. Linked List Cycle
Easy

142. Linked List Cycle II
Med.

143. Reorder List
Med.

144. Binary Tree Preorder Traversal
Easy

145. Binary Tree Postorder Traversal
Easy

146. LRU Cache
Med.

147. Insertion Sort List
Med.

148. Sort List
Med.

149. Max Points on a Line
Hard

150. Evaluate Reverse Polish Notation
Med.

151. Reverse Words in a String
Med.

152. Maximum Product Subarray
Med.

153. Find Minimum in Rotated Sorted Array
Med.

154. Find Minimum in Rotated Sorted Array II
Hard

155. Min Stack
Med.

156. Binary Tree Upside Down
Premium
Med.

157. Read N Characters Given Read4
Premium
Easy

158. Read N Characters Given read4 II - Call Multiple Times
Premium
Hard

159. Longest Substring with At Most Two Distinct Characters
Premium
Med.

160. Intersection of Two Linked Lists
Easy

161. One Edit Distance
Premium
Med.

162. Find Peak Element
Med.

163. Missing Ranges
Premium
Easy

164. Maximum Gap
Med.

165. Compare Version Numbers
Med.

166. Fraction to Recurring Decimal
Med.

167. Two Sum II - Input Array Is Sorted
Med.

168. Excel Sheet Column Title
Easy

169. Majority Element
Easy

170. Two Sum III - Data structure design
Premium
Easy

171. Excel Sheet Column Number
Easy

172. Factorial Trailing Zeroes
Med.

173. Binary Search Tree Iterator
Med.

174. Dungeon Game
Hard

175. Combine Two Tables
Easy

176. Second Highest Salary
Med.

177. Nth Highest Salary
Med.

178. Rank Scores
Med.

179. Largest Number
Med.

180. Consecutive Numbers
Med.

181. Employees Earning More Than Their Managers
Easy

182. Duplicate Emails
Easy

183. Customers Who Never Order
Easy

184. Department Highest Salary
Med.

185. Department Top Three Salaries
Hard

186. Reverse Words in a String II
Premium
Med.

187. Repeated DNA Sequences
Med.

188. Best Time to Buy and Sell Stock IV
Hard

189. Rotate Array
Med.

190. Reverse Bits
Easy

191. Number of 1 Bits
Easy

192. Word Frequency
Med.

193. Valid Phone Numbers
Easy

194. Transpose File
Med.

195. Tenth Line
Easy

196. Delete Duplicate Emails
Easy

197. Rising Temperature
Easy

198. House Robber
Med.

199. Binary Tree Right Side View
Med.

200. Number of Islands
Med.

