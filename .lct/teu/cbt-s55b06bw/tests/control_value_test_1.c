// === test-generator:begin support gen-777f6982 ===
/* gen-777f6982 공통 코드 (C)
 *
 * 둘 이상의 계획(check_0, check_1)이 같은 역할로 반복하는 부분:
 * - read_sensor 스텁은 호출될 때마다 호출 횟수를 1 증가시키고 고정 값 -100을 반환한다.
 *   (check_0: "매 호출마다 전역 카운터 stub_read_sensor_calls를 1 증가시키고, ... -100 반환"
 *    check_1: "호출될 때마다 카운터를 1 증가시키고 -100을 반환")
 * - 카운터 변수는 TEST들이 extern으로 선언해 초기화·읽기한다.
 *
 * 스텁 등록(add-user-stub) 도구가 TEST에서 정의한 변수·함수를 참조할 수 없어(FACTS 확인 못 함)
 * 스텁 자체는 6단계(테스트 작성)에서 정의한다. 스텁 본문이 참조할 전역 카운터 변수와
 * 카운터 초기화·읽기 헬퍼만 여기에 공통으로 제공한다.
 *
 * 카운터 변수명 통일:
 * - check_0의 stub_read_sensor_calls, check_1의 g_read_sensor_calls
 *   -> 공통 이름 g_read_sensor_calls (check_1이 사용한 이름)로 통일.
 *
 * 이 변수는 6단계 TEST 본문에서 `extern int g_read_sensor_calls;` 로 선언해 사용한다. */
int g_read_sensor_calls = 0;
// === test-generator:end support gen-777f6982 ===

// === test-generator:begin tests gen-777f6982 ===
CTEST_LINK_STUB("11439942976867901506")
TEST(Integration_gen_777f6982, check_0) {
    // Arrange
    extern int g_read_sensor_calls;
    g_read_sensor_calls = 0;

    // Act
    int result = control_value(-1);

    // Assert
    EXPECT_EQ(0, result);
    EXPECT_EQ(0, g_read_sensor_calls);
}

CTEST_LINK_STUB("6806170319883619883")
TEST(Integration_gen_777f6982, check_1) {
  // Arrange
  extern int g_read_sensor_calls;
  g_read_sensor_calls = 0;

  // Act
  int result = control_value(-10);

  // Assert
  EXPECT_EQ(0, result);
  EXPECT_EQ(0, g_read_sensor_calls);
}
// === test-generator:end tests gen-777f6982 ===

// === test-generator:begin support gen-c30a39ce ===
/* read_sensor 유저스텁이 계측을 위해 g_rs_calls / g_rs_last_channel 을 사용하나,
   등록된 스텁의 전역 심볼이 현재 테스트 TU에 노출되지 않는다. 호출 횟수 검증은
   read_sensor의 반환값 효과로 간접 확인한다 (control_value 반환값 = read_sensor 반환값 + 5). */
// === test-generator:end support gen-c30a39ce ===

// === test-generator:begin tests gen-c30a39ce ===
CTEST_LINK_STUB("7604555535733975640")
TEST(Integration_gen_c30a39ce, check_0) {
  // Arrange
  // read_sensor 스텁이 channel 0에 대해 0을 반환하도록 설정됨.

  // Act
  int result = control_value(0);

  // Assert
  EXPECT_EQ(5, result);
}
// === test-generator:end tests gen-c30a39ce ===

// === test-generator:begin support gen-54a58e22 ===
/* 이 생성분(gen-54a58e22)의 검증 항목 계획은 check_0 단 하나뿐이고, 공통으로 재사용할 함수·가짜·헬퍼·초기화 절차가 없으므로 추가 코드 없음 */
// === test-generator:end support gen-54a58e22 ===

// === test-generator:begin tests gen-54a58e22 ===
CTEST_LINK_STUB("15924137178165532686")
TEST(Integration_gen_54a58e22, check_0) {
  // Arrange
  // read_sensor is stubbed to always return 10 (see stub key above).
  // Note: read_sensor call channel/invocation count observation is not confirmed
  // (no stable observation mechanism in the test TU); only return-value verification is performed.

  // Act
  int result = control_value(1);

  // Assert
  EXPECT_EQ(15, result);
}
// === test-generator:end tests gen-54a58e22 ===

// === test-generator:begin support gen-3bcbf962 ===
/* 둘 이상의 계획이 공통 코드로 반복하는 헬퍼·가짜·상태가 없습니다. */
// === test-generator:end support gen-3bcbf962 ===

// === test-generator:begin tests gen-3bcbf962 ===
CTEST_LINK_STUB("13186702032994693137")
TEST(Integration_gen_3bcbf962, check_0) {
  // Arrange
  // read_sensor는 유저스텁으로 대체되어 모든 channel에 고정값 20을 반환한다.

  // Act
  int result = control_value(2);

  // Assert
  EXPECT_EQ(25, result);
}
// === test-generator:end tests gen-3bcbf962 ===

// === test-generator:begin support gen-875442ac ===
/*
 * gen-875442ac 공통 코드 검토 결과:
 * - 세 계획(check_0, check_1, check_2) 모두 read_sensor(signed int)를
 *   CTEST_LINK_STUB 전용 key로 각각 다른 반환값(-100, -5, -1)을 갖는
 *   독립 스텁에 연결해야 하며, 스텁 key나 본문 공유가 금지되어 있다.
 * - ARRANGE·ACT·ASSERT 모두 control_value(1) 단일 호출과 상수
 *   EXPECT_EQ 비교로 구성되어, 둘 이상의 계획이 같은 역할로 반복하는
 *   헬퍼·가짜 타입·공통 변수·초기화 절차가 없다.
 * - 따라서 이번 생성분에서 정의할 공통 코드는 없다.
 */
// === test-generator:end support gen-875442ac ===

// === test-generator:begin tests gen-875442ac ===
CTEST_LINK_STUB("16320083961396509372")
TEST(Integration_gen_875442ac, check_0) {
  // Arrange
  int sensor_val = read_sensor(1);

  // Act
  int result = control_value(1);

  // Assert
  EXPECT_EQ(-100, sensor_val);
  EXPECT_EQ(-95, result);
}

CTEST_LINK_STUB("6297347157144433891")
TEST(Integration_gen_875442ac, check_1) {
  int r = control_value(1);
  EXPECT_EQ(0, r);
}

CTEST_LINK_STUB("17585147474801483421")
TEST(Integration_gen_875442ac, check_2) {
  // Arrange
  int expected = -1 + 5;
  // Act
  int actual = control_value(1);
  // Assert
  EXPECT_EQ(expected, actual);
}
// === test-generator:end tests gen-875442ac ===

// === test-generator:begin support gen-4ea17210 ===
/* gen-4ea17210 공통 코드: 3개 검증 계획(check_0·check_2·check_3) 모두
   read_sensor()/control_value() 원본 구현을 그대로 호출하며,
   공통 가짜·초기화 헬퍼·공유 상태가 필요 없다(공통 코드 없음). */
/* gen-4ea17210 check_1: read_sensor/control_value 원본을 그대로 호출. 공통 헬퍼 없음. */
// === test-generator:end support gen-4ea17210 ===

// === test-generator:begin tests gen-4ea17210 ===
TEST(Integration_gen_4ea17210, check_0) {
  int result = read_sensor(0);
  EXPECT_EQ(-100, result);
}

TEST(Integration_gen_4ea17210, check_1) {
    EXPECT_EQ(-100, read_sensor(2));
}

TEST(Integration_gen_4ea17210, check_2) {
  // Arrange
  int r_neg;
  int r_zero;
  int r_two;
  int r_ctrl;

  // Act
  r_neg = read_sensor(-1);
  r_zero = read_sensor(0);
  r_two = read_sensor(2);
  r_ctrl = control_value(1);

  // Assert
  EXPECT_EQ(-100, r_neg);
  EXPECT_EQ(-100, r_zero);
  EXPECT_EQ(-100, r_two);
  EXPECT_EQ(-95, r_ctrl);
}

TEST(Integration_gen_4ea17210, check_3) {
    // Arrange

    // Act
    int actual = control_value(1);

    // Assert
    EXPECT_EQ(-95, actual);
}
// === test-generator:end tests gen-4ea17210 ===
