#include <gtest/gtest.h>
#include "second_largest.hpp"

TEST(SecondLargest, maxFirst) {
  std::vector<int> vec {8, 3, 7, 2, 5, -1};
  EXPECT_EQ(secondLargest(vec), 7);
}

TEST(SecondLargest, maxLast) {
  std::vector<int> vec {3, 3, 7, 2, 5, 8};
  EXPECT_EQ(secondLargest(vec), 7);
}

TEST(SecondLargest, secondLargestFirst) {
  std::vector<int> vec {7, 3, -1, 2, 5, 8};
  EXPECT_EQ(secondLargest(vec), 7);
}

TEST(SecondLargest, secondLargestLast) {
  std::vector<int> vec {8, 3, -1, 2, 5, 7};
  EXPECT_EQ(secondLargest(vec), 7);
}

TEST(SecondLargest, maxRepeated) {
  std::vector<int> vec {6, -3, 8, 0, 8, 7};
  EXPECT_EQ(secondLargest(vec), 8);
}

TEST(SecondLargest, allTheSame) {
  std::vector<int> vec {8, 8, 8, 8, 8, 8};
  EXPECT_EQ(secondLargest(vec), 8);
}

TEST(SecondLargest, justTwoSecond) {
  std::vector<int> vec {8, 5};
  EXPECT_EQ(secondLargest(vec), 5);
}

TEST(SecondLargest, justTwoFirst) {
  std::vector<int> vec {5, 8};
  EXPECT_EQ(secondLargest(vec), 5);
}

TEST(SecondLargest, ex0) {
  std::vector<int> vec = {9854, 1304, 8265, 5098, 8757, 8245, 515, 4703, -1202, -8112, 686, 1554, 1596, 1082, -2965, -4772, 6706, -6372, 2392, -3821, 8827, -5918, -2715, -8068, 4159};
  int solution = 8827;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex1) {
  std::vector<int> vec = {-5122, -7179, 3804, 7965, 8981, 333, -9082, 6071, -3290, 3730, 9383, 167, -4933, -1895, -8450, -7241, 5025, 1949, 4641, 2409, -9587, -5766, 337, -9612, -4432};
  int solution = 8981;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex2) {
  std::vector<int> vec = {-8884, -7260, -629, 9347, -8828, -8035, 1535, -1995, -1420, -4211, 1083, 7446, -8274, 2700, -9588, -6930, -479, -1282, 8396, -866, 232, -1248, 9081, -5393, -6415};
  int solution = 9081;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex3) {
  std::vector<int> vec = {2142, 2350, -2272, 831, -2619, 4722, -2404, 6259, -9374, -4902, -6686, 5653, -5362, 2427, -8829, -6712, -658, 1555, 5912, -4472, -5856, -5198, 6362, -5695, -4966};
  int solution = 6259;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex4) {
  std::vector<int> vec = {6178, 1496, -9074, 9419, -8838, 1648, 4182, 7899, -9072, 4873, -2775, -88, -4665, 7090, 628, -6012, 5029, 4686, 419, -345, -1304, 6393, -2968, 6669, 6653};
  int solution = 7899;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex5) {
  std::vector<int> vec = {-5332, -920, -5488, -9091, 904, -3929, -9591, 784, 3459, -1716, -3210, 4633, 9183, -2314, 4738, -4358, -2702, -700, 6204, -8273, 6415, -1770, 1140, -4003, -9946};
  int solution = 6415;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex6) {
  std::vector<int> vec = {6654, -4121, -810, -3609, 1334, -2253, 6058, -2135, 2718, 7168, 9681, 7340, -5180, 4440, 8530, 4011, -9287, 3690, 8365, 1596, 442, -1586, 55, 6926, -1238};
  int solution = 8530;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex7) {
  std::vector<int> vec = {-7762, 8320, -9753, -1488, -1458, -5936, 8667, 1783, 315, 7320, 8383, -3736, 3672, -2534, -6357, -8059, -8556, -4025, -4163, -7933, 3147, -8490, -3832, 2963, -6969};
  int solution = 8383;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex8) {
  std::vector<int> vec = {4159, -9056, -7085, 3238, -1161, -4731, 6616, 7039, -9301, 8365, 6086, -8096, 389, 4589, 235, 8729, 1664, 6699, -9130, 1788, 8210, 8982, -950, -6033, 3347};
  int solution = 8729;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex9) {
  std::vector<int> vec = {-3472, 6455, 8625, -2210, -3905, -1911, 1733, -2780, -641, -4846, -9799, -2571, -42, -7069, 594, -1207, -4466, -6895, -5394, 3437, 1801, 3856, 3122, 9535, -5403};
  int solution = 8625;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex10) {
  std::vector<int> vec = {242, 4667, -5091, -1963, -7494, 1235, -8368, 755, -1379, -9241, -7962, -6556, 7567, 2666, -3759, 7877, 4793, -5748, 7125, -5400, 9838, 146, -2395, 1126, -93};
  int solution = 7877;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex11) {
  std::vector<int> vec = {-3794, 8358, -7511, -7684, -6932, 1321, 7049, 6047, 9680, -3299, -7122, -8156, 4973, -6293, -8547, 2864, 49, -3739, -6217, 9637, 1975, 6882, 6380, 345, 3632};
  int solution = 9637;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex12) {
  std::vector<int> vec = {-4105, 9266, 161, -8125, 2423, -8709, -3765, -9526, -876, 5922, 5048, 3074, 5852, -1922, 6683, -342, 6720, -6169, -7208, -5967, -5857, -3876, 9142, -7720, 8791};
  int solution = 9142;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex13) {
  std::vector<int> vec = {-5691, 6008, -6825, -6361, -5089, 7050, -6283, 1148, -330, -9156, 6979, 5407, 6170, -8853, -6715, 5334, -7471, -44, -976, -9723, 4134, 5538, -4295, -2116, -4174};
  int solution = 6979;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex14) {
  std::vector<int> vec = {2832, -5609, -8406, 355, 2962, -4465, 4805, 1233, 89, -6009, 3461, 7143, -9924, 5179, -2969, 6739, 6568, -1558, -8866, -7149, 2200, -44, -3149, 8046, 7242};
  int solution = 7242;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex15) {
  std::vector<int> vec = {9085, -4376, 9052, -6113, 2027, -8798, 3614, 2397, 5919, 7605, 5417, 6262, -1355, 7376, -953, 3389, 8404, -3087, -8207, -7678, -661, 3883, 3921, 7007, 7185};
  int solution = 9052;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex16) {
  std::vector<int> vec = {-8242, -5847, -2950, 2619, 145, 1221, -6018, -2194, -9576, 5072, -6377, -5886, 8249, -4537, -8427, -8724, -9218, -8971, -261, 9134, -6187, -3287, -6229, 4008, -2105};
  int solution = 8249;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex17) {
  std::vector<int> vec = {-8229, -7033, 115, -6657, -5937, 2872, 1011, -5662, -9950, -4465, 2944, -7225, 621, -3799, -6923, 8932, -9992, -9935, -3419, 2310, 5115, 6374, -2108, 8935, -8652};
  int solution = 8932;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex18) {
  std::vector<int> vec = {-5963, 2217, -1947, 5562, -4947, 2090, 5928, -2595, -460, 5275, -4119, 1059, 9813, 6102, 6631, -8863, -9462, 4165, 6369, -2097, 666, -2495, -6812, -17, -444};
  int solution = 6631;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex19) {
  std::vector<int> vec = {-3629, 958, -8988, -6852, -8549, 1607, -589, -8710, 9291, -4257, -5737, -1506, -1658, -5422, 2116, 7541, 8930, -8375, -3173, -2659, -5801, -7593, -5906, -5243, -8513};
  int solution = 8930;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex20) {
  std::vector<int> vec = {-4322, 9006, 1768, -6149, 3510, -2773, -4556, -5987, 8934, 2953, 9260, 3116, 7740, 5971, 5351, 5828, 1160, 4698, -9660, 6420, -3227, 4592, 3324, -865, 9780};
  int solution = 9260;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex21) {
  std::vector<int> vec = {-6679, -359, 8149, 4065, 4558, -7233, -5103, 4969, -8916, 9154, 3250, -3260, -4348, 6936, 1655, 4187, -2059, 2894, -4338, 9208, -2215, 5181, -7039, 7510, 919};
  int solution = 9154;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex22) {
  std::vector<int> vec = {-3546, -6708, 989, 1419, 5758, -2284, 2894, -9027, -9434, 2347, 7827, 936, -2769, -2944, 6173, -7656, 4972, 6152, -2124, 9480, 1416, 6557, 8317, 9147, -3539};
  int solution = 9147;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex23) {
  std::vector<int> vec = {-5151, 300, 8901, 1708, 2944, 1497, 825, -393, 5013, 6290, -6521, -3347, 8131, -8538, 1052, 5604, 1783, -6367, -7426, -1736, 1608, -6342, -3793, -9136, -2621};
  int solution = 8131;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex24) {
  std::vector<int> vec = {-7891, 8117, 3693, 5236, -9180, 9270, -3968, -4464, 5862, -591, 6888, -6410, -153, 5923, -3759, -9368, -9565, 868, 2890, -6981, 3544, 8777, -8410, 4505, -7447};
  int solution = 8777;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex25) {
  std::vector<int> vec = {-7465, -7059, -3212, 2059, 7674, -9828, 2303, 8219, -832, 4544, 3807, 2728, 5188, 9761, 6911, 8895, 6852, 682, -9536, -4052, 7275, -6266, -6445, 593, -1094};
  int solution = 8895;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex26) {
  std::vector<int> vec = {7077, -7650, -8722, -7750, 5029, -9642, 508, -9004, -3668, -4652, 3350, -3719, -7453, -10000, 3021, 349, -6774, 7233, 8893, -591, 977, -8950, 932, 6733, 4412};
  int solution = 7233;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex27) {
  std::vector<int> vec = {8632, -8269, -7499, -3003, 1206, -8930, 8503, -1976, 263, -744, -1023, 974, -9802, 8587, -4513, -8022, 5191, -6397, 2619, -6338, -3797, -3589, 4478, -3028, 6615};
  int solution = 8587;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex28) {
  std::vector<int> vec = {-4799, -9766, 3853, 3277, -6124, 404, -1487, 1644, -6204, 6041, 7523, 7211, -9242, -5202, -6796, -8703, -8098, 6778, -2527, 9279, -9337, 3225, 2198, 9073, -7947};
  int solution = 9073;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex29) {
  std::vector<int> vec = {-6337, 4656, 2695, -8000, -8708, 7947, -8822, -147, -1956, -8489, 7947, 8463, -6254, -4283, -6938, 3296, -8318, 4823, 8600, 8110, 2142, -9846, -7100, 659, -2562};
  int solution = 8463;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex30) {
  std::vector<int> vec = {2071, 445, -2124, -173, -2899, -3277, -2684, 1162, -3293, 5110, 2990, -8608, -9190, -7716, -3888, -1668, -7597, -5346, 3717, -6067, -6883, -2650, -9466, -2923, -1798};
  int solution = 3717;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex31) {
  std::vector<int> vec = {-6739, 5186, -9322, -1946, -2822, 6153, -7962, 4422, -6633, -9721, -7870, -5578, 6535, 8351, 7896, 564, -4147, 8047, -4245, 7423, -6504, 5377, 9571, -5019, 6609};
  int solution = 8351;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex32) {
  std::vector<int> vec = {-7540, -159, -4142, -7250, 8761, 591, 6596, -681, 1928, 9924, -2105, 5597, 9639, 6611, 8239, -7691, -1340, 8682, -4791, 8934, 4673, -5649, 2238, 4947, -192};
  int solution = 9639;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex33) {
  std::vector<int> vec = {7501, 6673, 1859, 7167, 8655, 9800, 822, -174, -6970, 3545, 1744, -5205, -6315, 1043, -5091, 7031, -8441, -6282, -3292, 5349, 3467, 3390, 6421, -7829, -9751};
  int solution = 8655;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex34) {
  std::vector<int> vec = {-2191, 8526, 6331, -4987, -7688, 2546, 4738, -4960, 4652, -8912, -6557, 3334, -8826, -8537, 6624, -561, -5976, -5104, -8210, 960, -3115, 2267, -3926, 5798, -7189};
  int solution = 6624;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex35) {
  std::vector<int> vec = {-2545, 9661, 1877, -9764, 2785, 9033, -7080, 3449, 8700, -5036, -3070, -20, 3023, 3885, -1206, -5947, -8247, -5337, -5522, 1548, 7621, -410, 9981, 5567, -3481};
  int solution = 9661;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex36) {
  std::vector<int> vec = {2048, -9843, 5393, -240, -4822, -4812, 5157, -6673, 5582, 5719, 8375, 7067, 4569, -2761, 3641, -9279, 5473, 6781, -1089, -290, -224, 7896, -4946, -9193, 7393};
  int solution = 7896;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex37) {
  std::vector<int> vec = {7754, -41, 8858, 8329, 7009, -2997, -7169, 1308, 4269, 2810, -1927, -1465, -9181, -8823, -7469, 5261, -6251, 5234, 4519, -2435, -1225, 6309, -2390, -3771, 5642};
  int solution = 8329;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex38) {
  std::vector<int> vec = {-2056, -413, -5515, -3439, -9734, 1786, 8192, -4783, -3578, -265, -858, -1975, 5870, 33, 4466, -9363, -669, -5073, 2402, 1851, 4282, -596, -1750, -631, 3241};
  int solution = 5870;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex39) {
  std::vector<int> vec = {-6805, -921, 520, -5285, -9544, 2184, -1899, -8329, -2204, -5028, -6085, -770, 5832, 9303, -5675, -6868, -8557, -9770, 7984, 9521, 4298, -7099, -7232, 2605, 5073};
  int solution = 9303;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex40) {
  std::vector<int> vec = {-445, 8642, -3652, 9050, -3745, 7803, 6563, 5211, -4266, -3714, -1439, 1345, 5531, 1425, 2082, -9229, -7913, -7587, -4398, 5971, -1886, -1019, -8324, -6571, -1177};
  int solution = 8642;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex41) {
  std::vector<int> vec = {1447, 9917, 473, 5140, 7765, 838, 813, 1956, -2568, -6431, -5244, -2997, -5083, -3800, -5099, 6681, 4444, 4292, 1733, 2457, 7234, -8140, -8178, -37, 348};
  int solution = 7765;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex42) {
  std::vector<int> vec = {-5150, -6854, -2344, -5757, 4214, -6527, 9166, -9510, -248, 9188, 853, -1215, 4689, -2641, -1691, -5497, -8122, -1661, 6263, -9157, -5841, 5728, 9826, -4515, 8069};
  int solution = 9188;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex43) {
  std::vector<int> vec = {-4894, 2295, -62, -841, -473, -5018, 6798, 8438, -8934, -7026, -7141, -4021, 3935, -1409, -5772, 8310, -8255, -8737, -6932, -2592, -3929, -3435, -2795, -9904, -5051};
  int solution = 8310;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex44) {
  std::vector<int> vec = {-1237, 3902, -4908, 3436, 9289, 168, -3735, 5232, 6870, 9325, -8194, -7750, 3295, -6858, 3788, 8183, 4075, -2047, -6353, -1562, 8705, -1539, -1269, -3182, 9384};
  int solution = 9325;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex45) {
  std::vector<int> vec = {-2230, 7560, -7387, -8406, -1100, 6826, -8382, 259, -3649, -6988, -959, -8567, 5275, -3076, -9206, 9426, 6050, -8885, 1759, -9775, -9685, 3766, 3561, 4759, 4206};
  int solution = 7560;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex46) {
  std::vector<int> vec = {7147, -2828, -2810, -5178, -115, 3922, 6302, 1506, -7639, 7265, -3742, -9999, -9322, -4218, -5096, -4176, 9618, -2732, -9622, 5306, 2859, 2445, -7377, 7311, 5712};
  int solution = 7311;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex47) {
  std::vector<int> vec = {-6045, -9088, -4562, 3267, -4735, -1886, -5755, 7843, -5585, -6172, -6579, -9644, 9969, 7240, -975, 4993, -6003, 7368, -7918, -9305, 4461, 5490, 189, 5584, 1501};
  int solution = 7843;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex48) {
  std::vector<int> vec = {-1651, -6861, 3521, -3161, 6838, 6421, 4386, 1685, -2859, -6811, -8236, -9690, -1143, -4041, 6151, 8043, 6738, -3580, -5952, -8804, -9192, -2100, 652, -3909, -1081};
  int solution = 6838;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex49) {
  std::vector<int> vec = {-6716, 446, 8924, -5828, -7092, -5686, 5738, -3904, -3830, -3825, 4033, 8654, 2970, -300, 8596, 6628, 5511, -7318, -8414, -1827, 8003, -6074, 248, -1910, 7753};
  int solution = 8654;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex50) {
  std::vector<int> vec = {-9823, 6067, 2649, -6962, -8462, 948, -2145, 896, -7281, 8832, -4742, -6556, -6973, -2837, -5136, -6706, 3666, 5250, -4752, -3868, -3661, -2889, -3675, 268, 815};
  int solution = 6067;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex51) {
  std::vector<int> vec = {9806, -8447, 8578, -9540, -9546, -2949, 107, 6882, -5978, 4288, 7116, 6762, 7756, -7728, 7555, 19, 8938, 6316, 1981, 410, 6807, 3592, -2008, 442, -7724};
  int solution = 8938;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex52) {
  std::vector<int> vec = {-4991, -4950, -7824, 2545, 6712, 817, -7676, -6555, -536, -8252, -4988, -8038, 5743, 8166, 3110, -4164, -672, -6780, 9591, 1286, 1121, -5138, -559, -3619, 15};
  int solution = 8166;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex53) {
  std::vector<int> vec = {3927, -1531, -424, -9360, 3557, 4459, -5572, 7891, 8044, -4550, 5913, -9067, -6187, -6589, 9806, 595, 8716, -2544, 4528, -6834, 2329, 4720, -8791, 6828, -1815};
  int solution = 8716;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex54) {
  std::vector<int> vec = {5979, -3442, -4891, -3667, -5933, -1019, -4252, 7188, -1232, -46, -4496, 2314, -8349, 6807, 8861, -9820, -5176, 8851, -5672, 3957, -7262, -5442, -94, -3950, -7891};
  int solution = 8851;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex55) {
  std::vector<int> vec = {4134, -7153, -7818, -2900, -1711, -2670, 8624, 1910, -2291, 6056, 7414, 7380, 9405, -6025, -4787, -9424, 675, 6199, 5262, -695, -6855, 6926, -3908, -644, 1050};
  int solution = 8624;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex56) {
  std::vector<int> vec = {3783, -8876, 888, -6240, -7565, 9938, 2954, 5619, 373, 6662, -2268, -6105, 6448, 2048, 7108, -5185, -4349, -9594, 420, 6975, -1920, -5750, -9085, 5046, 4701};
  int solution = 7108;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex57) {
  std::vector<int> vec = {8360, -980, 4627, 9952, 6043, -3809, 6048, -23, 1683, 5523, -4215, 6515, 7090, -9929, -7464, 4984, -5429, -637, 575, -3955, -1882, 8324, -54, 6690, -859};
  int solution = 8360;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex58) {
  std::vector<int> vec = {-9318, 9183, 9928, 7772, 6105, -9076, -8672, 8375, -8633, 8286, -8498, -7959, -3245, -5725, 9499, 2588, -8116, 4072, -6676, 5133, -3529, -5221, -5504, -7946, 6088};
  int solution = 9499;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex59) {
  std::vector<int> vec = {8450, -8153, 6413, -9734, 4980, 986, 2394, 4665, 1503, -8417, 4462, 8580, -3890, 2153, 2942, 3133, -5135, -3418, 3150, -7311, -4797, 5455, 5974, 1415, 2722};
  int solution = 8450;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex60) {
  std::vector<int> vec = {-1283, -977, 3664, 4854, -7884, 2673, 3952, -4973, -6822, -5713, 9985, 3052, 8457, 5549, -5137, 2191, -6540, -4070, -4227, 6282, 9253, -7567, 3204, -9486, 5722};
  int solution = 9253;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex61) {
  std::vector<int> vec = {9722, 6686, -3674, -9253, 1751, -47, 8631, 88, 9530, -309, 3510, -9432, -1009, -3249, 7616, 9254, -8931, -9731, 589, -9032, -5267, 1067, -9721, 1401, -3718};
  int solution = 9530;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex62) {
  std::vector<int> vec = {-3929, 8701, 682, 3635, -4200, -7911, 8125, 3829, -9123, 358, 733, 9140, 3282, 9368, 5340, 836, -6838, -4200, 6200, -6358, 7642, -9875, 576, -4065, 3159};
  int solution = 9140;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex63) {
  std::vector<int> vec = {-9664, 7054, -7160, 8956, -871, -1587, 6291, 4867, 7623, -9686, -9267, 8396, -725, 3629, -7181, 4224, -1056, 8278, 5428, 4962, -7182, 127, -7769, 3607, 5136};
  int solution = 8396;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex64) {
  std::vector<int> vec = {-2059, 2662, 8019, 3058, 8726, -3895, 6747, -810, 6304, 1122, -3406, -5367, 4606, 6738, 6538, 5164, 2150, 1100, 2566, -9739, 4089, -373, 3352, -523, -5463};
  int solution = 8019;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex65) {
  std::vector<int> vec = {9789, 451, -1132, -7863, 4805, 5782, -1520, -8685, -8989, -2689, -1728, 4600, 3786, -7386, 1500, 8975, 9062, -1258, 1115, 9305, 6192, 7467, 416, -4527, 1759};
  int solution = 9305;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex66) {
  std::vector<int> vec = {-5040, 2634, -8823, -4016, -3098, -4654, 2566, 6495, 7365, 5998, 3352, -673, -8490, -8264, -4679, -3146, -7716, 1072, 6128, 4416, 2861, 2079, 7988, 8568, 8434};
  int solution = 8434;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex67) {
  std::vector<int> vec = {7332, 5545, -7628, 9008, 1265, -7175, -9148, 8302, -5772, -6903, 4035, -4175, -8293, 7192, 2311, -1684, -3695, 2294, -3550, 332, 9893, 1187, -1787, -179, -4859};
  int solution = 9008;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex68) {
  std::vector<int> vec = {-5692, -5257, 7986, -9505, -7118, -472, -7668, -208, -6002, 2531, -1635, 9899, 7725, -3964, 892, 3729, -2893, -6066, 7695, -8107, 2450, -6412, -4383, 430, 7225};
  int solution = 7986;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex69) {
  std::vector<int> vec = {4512, 4293, 2519, -6827, -7019, 5957, -4605, -4970, 9984, -1959, -7159, -4593, 5399, -7757, 3773, 2383, 5344, 224, -3256, 8615, -8331, -7756, -7827, 3194, -2257};
  int solution = 8615;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex70) {
  std::vector<int> vec = {3818, -3333, -1220, -2138, -6478, 2604, 1286, -9828, -5297, 976, -2781, 4742, 9019, 3557, 4560, 5411, 821, 2520, 6306, -5163, -9402, 2508, 3227, -2045, 4705};
  int solution = 6306;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex71) {
  std::vector<int> vec = {-6072, 771, 3256, 2454, 4880, -6952, 6259, 3473, -57, 419, -5851, -4428, -5112, 1537, -5527, -3335, -3047, -4256, -2513, -5778, -8844, -9649, 5793, -6289, 9504};
  int solution = 6259;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex72) {
  std::vector<int> vec = {2081, -3662, 244, -5756, 7130, 6654, -3503, 7740, -135, 3278, -4260, 8714, -4732, 5352, -6797, 7150, 344, -7953, 7365, 2838, 4738, 8559, -8508, -191, 5445};
  int solution = 8559;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex73) {
  std::vector<int> vec = {5776, -1114, 1783, 1993, -1011, 453, 217, 2726, -643, -9488, -6279, -8655, 3597, -1417, -5892, -1813, 91, -3916, 1056, -4696, 5438, 325, 9175, 9854, -6664};
  int solution = 9175;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex74) {
  std::vector<int> vec = {9511, -4062, -877, -7961, -8756, 5304, -4736, 6411, 627, -5530, -3979, 9514, 9261, -5492, 3309, 1911, -4579, -7992, -993, -2841, -4684, -6105, -1931, 190, 3236};
  int solution = 9511;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex75) {
  std::vector<int> vec = {1067, 7169, 1007, 6312, 9940, -9142, 2941, -974, 5797, 9374, 5352, 1361, -4431, -5812, 8226, 4981, 1650, -8889, -3975, 4540, -7309, -7942, 5064, -8747, 2621};
  int solution = 9374;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex76) {
  std::vector<int> vec = {-9742, 6114, 4114, 9949, -4508, -7637, -1132, 4737, -8757, 8555, 9070, -6828, -479, 9830, 1162, -5739, 3267, -6369, 7064, 441, 5558, 3009, -9750, 6901, 641};
  int solution = 9830;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex77) {
  std::vector<int> vec = {1814, 7746, -3066, -7068, 6154, -2288, -1917, 661, -9405, 4081, -6359, -1748, -6982, -9840, -8831, 8059, -4753, 6995, -4443, -3715, -1024, -5999, 7771, 5797, 2166};
  int solution = 7771;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex78) {
  std::vector<int> vec = {8789, 5217, 4639, -2307, 1128, -4772, -8868, 2429, 2173, 8114, 2069, -4253, -5117, -2352, 4449, 2366, 5450, -8408, 3074, -3000, -3640, -7808, 6757, -5329, -3619};
  int solution = 8114;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex79) {
  std::vector<int> vec = {707, -7192, -1961, -9385, -3232, -6290, -6487, -4895, 5923, -3247, -7941, -4430, 3722, 8279, -3753, -8212, 5001, -448, -3527, -5231, 863, -6688, -7669, -7589, -8389};
  int solution = 5923;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex80) {
  std::vector<int> vec = {-8150, -3222, -4845, -283, 1556, 7216, -6501, -9824, 2483, 1514, 6137, 3984, 1892, 4208, 2326, -3675, 5368, 5072, 5563, -2529, -9344, 5967, -4509, -56, 1171};
  int solution = 6137;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex81) {
  std::vector<int> vec = {8257, 4107, 1905, 3134, 8427, -6502, -7724, 1453, 809, 3734, -1414, 5574, -6005, 5892, -3836, 4490, 2276, 1632, -6167, -4517, -2715, 8688, 8346, 7677, -3908};
  int solution = 8427;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex82) {
  std::vector<int> vec = {344, -374, 1938, -8249, 3111, -1615, 2805, 5422, -4545, 3978, -8642, -8867, -398, 7824, 7744, 6457, -7932, 3267, 6643, 5506, 4359, 994, -9693, 1219, 4876};
  int solution = 7744;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex83) {
  std::vector<int> vec = {-1416, -5972, 8318, 1977, -1450, 4270, 481, -1783, -7963, -3472, 4270, 9966, -7223, -7425, -9843, -3750, -6499, -5686, 5485, -802, -3696, 1400, 299, 2096, 7855};
  int solution = 8318;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex84) {
  std::vector<int> vec = {-9329, 2207, 819, -7182, -3935, 6657, 1790, -8586, 8208, 9868, 9850, -9426, -1947, -3526, -1273, -746, 6631, 1774, 226, -4700, -9464, -3878, -4742, 9203, 9949};
  int solution = 9868;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex85) {
  std::vector<int> vec = {-5494, -5117, 1941, 4967, -7838, -6184, -638, -8754, -91, -9412, 8618, 9949, -5581, 384, -9775, 6960, 9981, -2130, 9703, -4667, -4340, -7775, -2213, 8172, 8904};
  int solution = 9949;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex86) {
  std::vector<int> vec = {2874, -3181, 1748, -6911, -1632, 7224, -2583, -8212, -5063, 1544, 7943, 2089, -4756, 6988, 2090, 5113, 139, 6347, -750, 7971, -7497, -2549, -8958, -3330, -5558};
  int solution = 7943;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex87) {
  std::vector<int> vec = {9938, -2687, -8527, -6680, 8629, 7171, 2570, -2102, 9005, -1586, -7842, 1851, 6846, 3513, -7592, 4128, -9711, -7545, 54, 3526, 1815, 4400, -9745, -5716, -9098};
  int solution = 9005;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex88) {
  std::vector<int> vec = {-3386, -5269, -9895, -2921, -3456, -5357, 1352, -2350, -1208, 4415, -5034, 7597, 843, 184, -2925, 8017, -5925, 2422, 2940, -7215, -6095, 5631, 1990, 354, 4613};
  int solution = 7597;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex89) {
  std::vector<int> vec = {-2002, -8122, 2607, 8879, -667, 3711, -1224, 9677, -7428, -7257, -1859, -356, 4242, -5183, -7700, 1239, -2123, 1394, -3487, -7621, 6711, -1425, 7872, 1074, -9257};
  int solution = 8879;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex90) {
  std::vector<int> vec = {-8153, -4665, 6377, -4911, -6553, 8493, -6322, -1992, 3818, -2691, -7933, 8783, -9339, 5967, -8835, 8656, -6116, -4443, -8595, -7594, 6671, -1540, -460, -9737, 3507};
  int solution = 8656;
  EXPECT_EQ(secondLargest(vec), solution);
}

TEST(SecondLargest, ex91) {
  std::vector<int> vec = {4335, -8447, -3371, -3778, 7245, -4108, 912, -1226, -7493, -8994, -6689, -9903, -5721, -7330, -579, -9066, -2458, 226, 5729, 366, -5363, -164, -7384, 3024, -377};
  int solution = 5729;
  EXPECT_EQ(secondLargest(vec), solution);
}

int main(int argc, char* argv[]) {
  ::testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}
