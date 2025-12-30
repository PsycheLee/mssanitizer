/* -------------------------------------------------------------------------
 * This file is part of the MindStudio project.
 * Copyright (c) 2025 Huawei Technologies Co.,Ltd.
 *
 * MindStudio is licensed under Mulan PSL v2.
 * You can use this software according to the terms and conditions of the Mulan PSL v2.
 * You may obtain a copy of Mulan PSL v2 at:
 *
 *          http://license.coscl.org.cn/MulanPSL2
 *
 * THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
 * EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
 * MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
 * See the Mulan PSL v2 for more details.
 * ------------------------------------------------------------------------- */


#include "core/framework/utility/cmd.h"

#include <string>
#include <vector>
#include <gtest/gtest.h>

using namespace Sanitizer;

TEST(Cmd, pipe_call_ls_expect_success_and_return_correct_output)
{
    std::vector<std::string> argv = {"/bin/ls", "/tmp"};
    std::string output;
    ASSERT_TRUE(PipeCall(argv, output));
    ASSERT_FALSE(output.empty());
}

TEST(Cmd, pipe_call_unknown_command_expect_return_false)
{
    std::vector<std::string> argv = {"unknown-command"};
    std::string output;
    ASSERT_FALSE(PipeCall(argv, output));
}
