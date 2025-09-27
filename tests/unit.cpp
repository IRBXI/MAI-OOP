#include "replace_every_nth_char.hpp"
#include <gtest/gtest.h>
#include <string>

TEST(ReplaceEveryNthCharTest, BasicReplacement) {
    std::string text = "Vader said: No, I am your father!";
    replace_every_nth_char(text, 2, 'a', 'o');
    EXPECT_EQ(text, "Vader soid: No, I am your fother!");
}

TEST(ReplaceEveryNthCharTest, NoReplacementWhenNTooLarge) {
    std::string text = "Vader said: No, I am your father!";
    replace_every_nth_char(text, 5, 'a', 'o');
    EXPECT_EQ(text, "Vader said: No, I am your father!");
}

TEST(ReplaceEveryNthCharTest, NoReplacementWhenNZero) {
    std::string text = "Vader said: No, I am your father!";
    replace_every_nth_char(text, 0, 'a', 'o');
    EXPECT_EQ(text, "Vader said: No, I am your father!");
}

TEST(ReplaceEveryNthCharTest, NoReplacementWhenNNegative) {
    std::string text = "Vader said: No, I am your father!";
    replace_every_nth_char(text, -1, 'a', 'o');
    EXPECT_EQ(text, "Vader said: No, I am your father!");
}

TEST(ReplaceEveryNthCharTest, ReplaceAllOccurrences) {
    std::string text = "aaaa";
    replace_every_nth_char(text, 1, 'a', 'b');
    EXPECT_EQ(text, "bbbb");
}

TEST(ReplaceEveryNthCharTest, ReplaceEverySecondOccurrence) {
    std::string text = "aaaa";
    replace_every_nth_char(text, 2, 'a', 'b');
    EXPECT_EQ(text, "abab");
}

TEST(ReplaceEveryNthCharTest, ReplaceEveryThirdOccurrence) {
    std::string text = "aaaaaa";
    replace_every_nth_char(text, 3, 'a', 'b');
    EXPECT_EQ(text, "aabaab");
}

TEST(ReplaceEveryNthCharTest, EmptyString) {
    std::string text = "";
    replace_every_nth_char(text, 1, 'a', 'b');
    EXPECT_EQ(text, "");
}

TEST(ReplaceEveryNthCharTest, NoOldValueInString) {
    std::string text = "hello world";
    replace_every_nth_char(text, 2, 'x', 'y');
    EXPECT_EQ(text, "hello world");
}

TEST(ReplaceEveryNthCharTest, OldValueAtBeginning) {
    std::string text = "apple";
    replace_every_nth_char(text, 1, 'a', 'o');
    EXPECT_EQ(text, "opple");
}

TEST(ReplaceEveryNthCharTest, OldValueAtEnd) {
    std::string text = "apple";
    replace_every_nth_char(text, 1, 'e', 'y');
    EXPECT_EQ(text, "apply");
}

TEST(ReplaceEveryNthCharTest, MixedCase) {
    std::string text = "A a A a";
    replace_every_nth_char(text, 2, 'a', 'o');
    EXPECT_EQ(text, "A a A o");
}

TEST(ReplaceEveryNthCharTest, Digits) {
    std::string text = "123123123";
    replace_every_nth_char(text, 3, '3', '9');
    EXPECT_EQ(text, "123123129");
}

TEST(ReplaceEveryNthCharTest, StringWithNewline) {
    std::string text = "a\na\na";
    replace_every_nth_char(text, 2, 'a', 'b');
    EXPECT_EQ(text, "a\nb\na");
}

TEST(ReplaceEveryNthCharTest, SingleCharacterString) {
    std::string text = "a";
    replace_every_nth_char(text, 1, 'a', 'b');
    EXPECT_EQ(text, "b");
}

TEST(ReplaceEveryNthCharTest, SingleCharacterNoMatch) {
    std::string text = "b";
    replace_every_nth_char(text, 1, 'a', 'x');
    EXPECT_EQ(text, "b");
}

TEST(ReplaceEveryNthCharTest, VeryLargeN) {
    std::string text = "abc";
    replace_every_nth_char(text, 1000, 'a', 'x');
    EXPECT_EQ(text, "abc");
}

TEST(ReplaceEveryNthCharTest, ConsecutiveCharacters) {
    std::string text = "aaabbbccc";
    replace_every_nth_char(text, 2, 'b', 'z');
    EXPECT_EQ(text, "aaabzbccc");
}

TEST(ReplaceEveryNthCharTest, CaseSensitivity) {
    std::string text = "AaAaAa";
    replace_every_nth_char(text, 2, 'A', 'X');
    EXPECT_EQ(text, "AaXaAa");
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
