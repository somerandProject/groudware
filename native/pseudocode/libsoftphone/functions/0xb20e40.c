// rea decompile_all
// name: FUN_00b20e40
// address: 0xb20e40
// body: available
// range: 0xb20e40-0xb21717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b20e40(undefined8 param_1,undefined8 *param_2,undefined1 *param_3,long param_4)

{
  double *pdVar1;
  undefined1 *puVar2;
  ulong uVar3;
  char cVar4;
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  undefined4 local_28;
  double local_8;
  
  switch(*param_3) {
  case 0x41:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x61:
  case 0x65:
  case 0x66:
  case 0x67:
    pdVar1 = (double *)(param_4 + 7U & 0xfffffffffffffff8);
    if ((pdVar1 == (double *)0x0) || (*(char *)(param_4 + 0x17) != '#')) {
      if ((pdVar1 == (double *)0x0) || (*(char *)(param_4 + 0x17) != '$')) goto LAB_00b216e8;
      local_8 = *pdVar1;
    }
    else {
      local_8 = (double)*(float *)pdVar1;
    }
    FUN_00b21904(&local_40,param_2,&local_8);
    local_30 = &DAT_002bc31a;
    if (local_40 != (undefined4 *)0x0) {
      local_30 = local_40;
    }
    local_28 = local_38;
                    /* try { // try from 00b20f08 to 00b20f13 has its CatchHandler @ 00b21770 */
    FUN_0121d03c(param_1,&local_30);
    break;
  default:
    goto switchD_00b20e7c_caseD_42;
  case 0x58:
  case 0x6f:
  case 0x75:
  case 0x78:
    cVar4 = *(char *)(param_4 + 0x17);
    pdVar1 = (double *)(param_4 + 7U & 0xfffffffffffffff8);
    if ((pdVar1 == (double *)0x0) || (cVar4 != '\x15')) {
      if ((pdVar1 == (double *)0x0) || (cVar4 != '\x14')) {
        if ((pdVar1 == (double *)0x0) || (cVar4 != '\x1c')) {
          if (((pdVar1 == (double *)0x0) || (cVar4 != '\x1e')) &&
             ((pdVar1 == (double *)0x0 || (cVar4 != '\"')))) goto LAB_00b216e8;
          local_8 = *pdVar1;
        }
        else {
          local_8 = (double)(ulong)*(ushort *)pdVar1;
        }
      }
      else {
        local_8 = (double)(ulong)*(byte *)pdVar1;
      }
    }
    else {
      local_8 = (double)(ulong)*(uint *)pdVar1;
    }
    FUN_00b21844(&local_40,param_2,&local_8);
    local_30 = &DAT_002bc31a;
    if (local_40 != (undefined4 *)0x0) {
      local_30 = local_40;
    }
    local_28 = local_38;
                    /* try { // try from 00b21190 to 00b2119b has its CatchHandler @ 00b2176c */
    FUN_0121d03c(param_1,&local_30);
    break;
  case 99:
    cVar4 = *(char *)(param_4 + 0x17);
    puVar2 = (undefined1 *)(param_4 + 7U & 0xfffffffffffffff8);
    if ((((puVar2 == (undefined1 *)0x0) || (cVar4 != '\x13')) &&
        ((puVar2 == (undefined1 *)0x0 || (cVar4 != '\x17')))) &&
       ((puVar2 == (undefined1 *)0x0 || (cVar4 != '\x14')))) {
LAB_00b216e8:
      local_28 = *(undefined4 *)(param_2 + 1);
      local_30 = &DAT_002bc31a;
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        local_30 = (undefined4 *)*param_2;
      }
      FUN_0121d03c(param_1,&local_30);
      return;
    }
    local_8 = (double)CONCAT71(local_8._1_7_,*puVar2);
    FUN_00b219c4(&local_40,param_2,&local_8);
    local_30 = &DAT_002bc31a;
    if (local_40 != (undefined4 *)0x0) {
      local_30 = local_40;
    }
    local_28 = local_38;
                    /* try { // try from 00b20fc8 to 00b20fd3 has its CatchHandler @ 00b21764 */
    FUN_0121d03c(param_1,&local_30);
    break;
  case 100:
  case 0x69:
    cVar4 = *(char *)(param_4 + 0x17);
    pdVar1 = (double *)(param_4 + 7U & 0xfffffffffffffff8);
    if ((pdVar1 == (double *)0x0) || (cVar4 != '\x16')) {
      if (((pdVar1 == (double *)0x0) || (cVar4 != '\x13')) &&
         ((pdVar1 == (double *)0x0 || (cVar4 != '\x17')))) {
        if ((pdVar1 == (double *)0x0) || (cVar4 != '\x18')) {
          if (((pdVar1 == (double *)0x0) || (cVar4 != '\x1a')) &&
             ((pdVar1 == (double *)0x0 || (cVar4 != '!')))) goto LAB_00b216e8;
          local_8 = *pdVar1;
        }
        else {
          local_8 = (double)(long)*(short *)pdVar1;
        }
      }
      else {
        local_8 = (double)(ulong)*(byte *)pdVar1;
      }
    }
    else {
      local_8 = (double)(long)*(int *)pdVar1;
    }
    FUN_00b21784(&local_40,param_2,&local_8);
    local_30 = &DAT_002bc31a;
    if (local_40 != (undefined4 *)0x0) {
      local_30 = local_40;
    }
    local_28 = local_38;
                    /* try { // try from 00b21028 to 00b21033 has its CatchHandler @ 00b21768 */
    FUN_0121d03c(param_1,&local_30);
    break;
  case 0x6e:
    uVar3 = param_4 + 7U & 0xfffffffffffffff8;
    if ((uVar3 == 0) || (*(char *)(param_4 + 0x17) != '\'')) goto LAB_00b216e8;
    FUN_00b21f04(&local_40,param_2,uVar3);
    local_30 = &DAT_002bc31a;
    if (local_40 != (undefined4 *)0x0) {
      local_30 = local_40;
    }
    local_28 = local_38;
                    /* try { // try from 00b2107c to 00b21087 has its CatchHandler @ 00b21760 */
    FUN_0121d03c(param_1,&local_30);
    break;
  case 0x70:
    uVar3 = param_4 + 7U & 0xfffffffffffffff8;
    if ((uVar3 == 0) || (*(char *)(param_4 + 0x17) != '%')) {
      if ((uVar3 == 0) || (*(char *)(param_4 + 0x17) != '&')) goto LAB_00b216e8;
      FUN_00b21e44(&local_40,param_2);
      local_30 = &DAT_002bc31a;
      if (local_40 != (undefined4 *)0x0) {
        local_30 = local_40;
      }
      local_28 = local_38;
                    /* try { // try from 00b21240 to 00b2124b has its CatchHandler @ 00b21750 */
      FUN_0121d03c(param_1,&local_30);
    }
    else {
      FUN_00b21d84(&local_40,param_2);
      local_30 = &DAT_002bc31a;
      if (local_40 != (undefined4 *)0x0) {
        local_30 = local_40;
      }
      local_28 = local_38;
                    /* try { // try from 00b21130 to 00b2113b has its CatchHandler @ 00b21758 */
      FUN_0121d03c(param_1,&local_30);
    }
    break;
  case 0x73:
    cVar4 = *(char *)(param_4 + 0x17);
    pdVar1 = (double *)(param_4 + 7U & 0xfffffffffffffff8);
    if ((pdVar1 == (double *)0x0) || (cVar4 != '\x04')) {
      if ((pdVar1 == (double *)0x0) || (cVar4 != '\b')) {
        if ((pdVar1 == (double *)0x0) || (cVar4 != '\r')) {
          if ((pdVar1 == (double *)0x0) || (cVar4 != '\x0f')) {
            if ((pdVar1 == (double *)0x0) || (cVar4 != '\f')) {
              if ((pdVar1 == (double *)0x0) || (cVar4 != '\x0e')) {
                if ((pdVar1 == (double *)0x0) || (cVar4 != '\x02')) {
                  if ((pdVar1 == (double *)0x0) || (cVar4 != '\x01')) {
                    if ((pdVar1 == (double *)0x0) || (cVar4 != '\a')) {
                      if ((pdVar1 == (double *)0x0) || (cVar4 != '\x06')) {
                        if ((pdVar1 == (double *)0x0) || (cVar4 != '\0')) {
                          if ((pdVar1 == (double *)0x0) || (cVar4 != '\x05')) {
                            if ((pdVar1 == (double *)0x0) || (cVar4 != '\x03')) {
                              if ((pdVar1 == (double *)0x0) || (cVar4 != '\t')) {
                                if ((pdVar1 == (double *)0x0) || (cVar4 != '\n')) {
                                  if ((pdVar1 == (double *)0x0) || (cVar4 != '\v'))
                                  goto LAB_00b216e8;
                                  local_8 = *pdVar1;
                                  FUN_00b21b44(&local_40,param_2,&local_8);
                                  local_30 = &DAT_002bc31a;
                                  if (local_40 != (undefined4 *)0x0) {
                                    local_30 = local_40;
                                  }
                                  local_28 = local_38;
                    /* try { // try from 00b216d8 to 00b216e3 has its CatchHandler @ 00b21718 */
                                  FUN_0121d03c(param_1,&local_30);
                                }
                                else {
                                  local_8 = *pdVar1;
                                  FUN_00b21a84(&local_40,param_2,&local_8);
                                  local_30 = &DAT_002bc31a;
                                  if (local_40 != (undefined4 *)0x0) {
                                    local_30 = local_40;
                                  }
                                  local_28 = local_38;
                    /* try { // try from 00b21684 to 00b2168f has its CatchHandler @ 00b2171c */
                                  FUN_0121d03c(param_1,&local_30);
                                }
                              }
                              else {
                                local_8 = *pdVar1;
                                FUN_00b21b44(&local_40,param_2,&local_8);
                                local_30 = &DAT_002bc31a;
                                if (local_40 != (undefined4 *)0x0) {
                                  local_30 = local_40;
                                }
                                local_28 = local_38;
                    /* try { // try from 00b21630 to 00b2163b has its CatchHandler @ 00b21720 */
                                FUN_0121d03c(param_1,&local_30);
                              }
                            }
                            else {
                              local_8 = *pdVar1;
                              FUN_00b21a84(&local_40,param_2,&local_8);
                              local_30 = &DAT_002bc31a;
                              if (local_40 != (undefined4 *)0x0) {
                                local_30 = local_40;
                              }
                              local_28 = local_38;
                    /* try { // try from 00b215dc to 00b215e7 has its CatchHandler @ 00b21724 */
                              FUN_0121d03c(param_1,&local_30);
                            }
                          }
                          else {
                            local_8 = *pdVar1;
                            FUN_00b21b44(&local_40,param_2,&local_8);
                            local_30 = &DAT_002bc31a;
                            if (local_40 != (undefined4 *)0x0) {
                              local_30 = local_40;
                            }
                            local_28 = local_38;
                    /* try { // try from 00b21588 to 00b21593 has its CatchHandler @ 00b21728 */
                            FUN_0121d03c(param_1,&local_30);
                          }
                        }
                        else {
                          local_8 = *pdVar1;
                          FUN_00b21a84(&local_40,param_2,&local_8);
                          local_30 = &DAT_002bc31a;
                          if (local_40 != (undefined4 *)0x0) {
                            local_30 = local_40;
                          }
                          local_28 = local_38;
                    /* try { // try from 00b21534 to 00b2153f has its CatchHandler @ 00b2172c */
                          FUN_0121d03c(param_1,&local_30);
                        }
                      }
                      else {
                        local_8 = *pdVar1;
                        FUN_00b21cc4(&local_40,param_2,&local_8);
                        local_30 = &DAT_002bc31a;
                        if (local_40 != (undefined4 *)0x0) {
                          local_30 = local_40;
                        }
                        local_28 = local_38;
                    /* try { // try from 00b214e4 to 00b214ef has its CatchHandler @ 00b21730 */
                        FUN_0121d03c(param_1,&local_30);
                      }
                    }
                    else {
                      local_8 = *pdVar1;
                      FUN_00b21cc4(&local_40,param_2,&local_8);
                      local_30 = &DAT_002bc31a;
                      if (local_40 != (undefined4 *)0x0) {
                        local_30 = local_40;
                      }
                      local_28 = local_38;
                    /* try { // try from 00b21490 to 00b2149b has its CatchHandler @ 00b21734 */
                      FUN_0121d03c(param_1,&local_30);
                    }
                  }
                  else {
                    local_8 = *pdVar1;
                    FUN_00b21c04(&local_40,param_2,&local_8);
                    local_30 = &DAT_002bc31a;
                    if (local_40 != (undefined4 *)0x0) {
                      local_30 = local_40;
                    }
                    local_28 = local_38;
                    /* try { // try from 00b2143c to 00b21447 has its CatchHandler @ 00b21738 */
                    FUN_0121d03c(param_1,&local_30);
                  }
                }
                else {
                  local_8 = *pdVar1;
                  FUN_00b21c04(&local_40,param_2,&local_8);
                  local_30 = &DAT_002bc31a;
                  if (local_40 != (undefined4 *)0x0) {
                    local_30 = local_40;
                  }
                  local_28 = local_38;
                    /* try { // try from 00b213e8 to 00b213f3 has its CatchHandler @ 00b2173c */
                  FUN_0121d03c(param_1,&local_30);
                }
              }
              else {
                FUN_00b21cc4(&local_40,param_2);
                local_30 = &DAT_002bc31a;
                if (local_40 != (undefined4 *)0x0) {
                  local_30 = local_40;
                }
                local_28 = local_38;
                    /* try { // try from 00b21394 to 00b2139f has its CatchHandler @ 00b21740 */
                FUN_0121d03c(param_1,&local_30);
              }
            }
            else {
              FUN_00b21c04(&local_40,param_2);
              local_30 = &DAT_002bc31a;
              if (local_40 != (undefined4 *)0x0) {
                local_30 = local_40;
              }
              local_28 = local_38;
                    /* try { // try from 00b2134c to 00b21357 has its CatchHandler @ 00b21744 */
              FUN_0121d03c(param_1,&local_30);
            }
          }
          else {
            FUN_00b21b44(&local_40,param_2);
            local_30 = &DAT_002bc31a;
            if (local_40 != (undefined4 *)0x0) {
              local_30 = local_40;
            }
            local_28 = local_38;
                    /* try { // try from 00b21304 to 00b2130f has its CatchHandler @ 00b21748 */
            FUN_0121d03c(param_1,&local_30);
          }
        }
        else {
          FUN_00b21a84(&local_40,param_2);
          local_30 = &DAT_002bc31a;
          if (local_40 != (undefined4 *)0x0) {
            local_30 = local_40;
          }
          local_28 = local_38;
                    /* try { // try from 00b2129c to 00b212a7 has its CatchHandler @ 00b2174c */
          FUN_0121d03c(param_1,&local_30);
        }
      }
      else {
        local_8 = *pdVar1;
        FUN_00b21b44(&local_40,param_2,&local_8);
        local_30 = &DAT_002bc31a;
        if (local_40 != (undefined4 *)0x0) {
          local_30 = local_40;
        }
        local_28 = local_38;
                    /* try { // try from 00b211f8 to 00b21203 has its CatchHandler @ 00b21754 */
        FUN_0121d03c(param_1,&local_30);
      }
    }
    else {
      local_8 = *pdVar1;
      FUN_00b21a84(&local_40,param_2,&local_8);
      local_30 = &DAT_002bc31a;
      if (local_40 != (undefined4 *)0x0) {
        local_30 = local_40;
      }
      local_28 = local_38;
                    /* try { // try from 00b210dc to 00b210e7 has its CatchHandler @ 00b2175c */
      FUN_0121d03c(param_1,&local_30);
    }
  }
  FUN_0121c4d4(&local_40);
switchD_00b20e7c_caseD_42:
  return;
}

