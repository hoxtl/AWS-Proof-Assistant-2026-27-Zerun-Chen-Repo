/*
 * Copyright 2017, Data61, CSIRO (ABN 41 687 119 230)
 *
 * SPDX-License-Identifier: BSD-2-Clause
 */

#include <sel4test/test.h>

static int test_dummy_hello_world(env_t env)
{
    const char *greeting = "Hello, world!";
    (void)env;

    test_assert(greeting != NULL);
    test_streq(greeting, "Hello, world!");
    test_eq(strlen(greeting), sizeof("Hello, world!") - 1);

    return sel4test_get_result();
}
DEFINE_TEST(DUMMY0000, "Test a simple Hello, world! greeting", test_dummy_hello_world, true)