// rea decompile_all
// name: FUN_00d1aed0
// address: 0xd1aed0
// body: available
// range: 0xd1aed0-0xd1b9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d1aed0(long param_1,int *param_2,char *param_3)

{
  int iVar1;
  long *plVar2;
  char *pcVar3;
  long *plVar4;
  undefined8 uVar5;
  char local_98;
  char local_97;
  char local_96;
  char local_95;
  char local_94;
  char local_93;
  char local_92;
  char local_91;
  int local_90 [2];
  undefined4 *local_88;
  int local_80 [2];
  char *local_78;
  long *local_70;
  char local_64 [4];
  char *local_60;
  int local_58;
  char *local_50;
  int local_48;
  
  local_80[0] = 0;
  local_78 = (char *)0x0;
  local_90[0] = 0;
  local_88 = (undefined4 *)0x0;
  if (*(int *)(param_1 + 0x324) == 2) {
                    /* try { // try from 00d1af3c to 00d1af43 has its CatchHandler @ 00d1b9d0 */
    plVar4 = operator_new(0xd8);
    *plVar4 = (long)&PTR_LAB_013e5df8;
    FUN_0108d820(plVar4 + 1);
  }
  else {
    plVar4 = (long *)0x0;
    if (*(int *)(param_1 + 0x324) == 1) {
                    /* try { // try from 00d1af1c to 00d1af23 has its CatchHandler @ 00d1b9d4 */
      plVar4 = operator_new(0x78);
      *plVar4 = (long)&PTR_LAB_013e5d80;
      FUN_0108d52c(plVar4 + 1);
    }
  }
                    /* try { // try from 00d1af58 to 00d1af8f has its CatchHandler @ 00d1ba1c */
  FUN_00d1f39c(param_1,local_80,plVar4,0,0);
  local_60 = local_78;
  local_58 = local_80[0];
  FUN_00d1c8fc(&local_70,*(undefined4 *)(param_1 + 0x324),&local_60);
  plVar2 = local_70;
  local_48 = 4;
  local_50 = "Prsh";
                    /* try { // try from 00d1afb0 to 00d1afcf has its CatchHandler @ 00d1ba04 */
  (**(code **)(*local_70 + 0x10))(local_70,&local_50);
  (**(code **)(*plVar2 + 0x18))(plVar2,local_90);
  (**(code **)(*plVar2 + 8))(plVar2);
  local_60 = &local_98;
  local_58 = 8;
  local_50 = (char *)local_88;
  local_48 = local_90[0];
  FUN_0070e68c(&local_60,&local_50);
  if ((((local_98 != *param_3) || (local_97 != param_3[1])) || (local_96 != param_3[2])) ||
     (((local_95 != param_3[3] || (local_94 != param_3[4])) ||
      ((local_93 != param_3[5] || ((local_92 != param_3[6] || (local_91 != param_3[7])))))))) {
    if ((*(byte *)(param_1 + 0x3ec) >> 2 & 1) != 0) {
                    /* try { // try from 00d1b094 to 00d1b0cb has its CatchHandler @ 00d1ba1c */
      FUN_00d1f39c(param_1,local_80,plVar4,1,0);
      local_60 = local_78;
      local_58 = local_80[0];
      FUN_00d1c8fc(&local_70,*(undefined4 *)(param_1 + 0x324),&local_60);
      plVar2 = local_70;
      local_50 = "Prsh";
      local_48 = 4;
                    /* try { // try from 00d1b0e4 to 00d1b103 has its CatchHandler @ 00d1b9fc */
      (**(code **)(*local_70 + 0x10))(local_70,&local_50);
      (**(code **)(*plVar2 + 0x18))(plVar2,local_90);
      (**(code **)(*plVar2 + 8))(plVar2);
      local_60 = &local_98;
      local_58 = 8;
      local_50 = (char *)local_88;
      local_48 = local_90[0];
      FUN_0070e68c(&local_60,&local_50);
      if (((((local_98 == *param_3) && (local_97 == param_3[1])) && (local_96 == param_3[2])) &&
          ((local_95 == param_3[3] && (local_94 == param_3[4])))) &&
         ((local_93 == param_3[5] && ((local_92 == param_3[6] && (local_91 == param_3[7]))))))
      goto LAB_00d1b928;
    }
    if ((~*(uint *)(param_1 + 0x3ec) & 0x18) == 0) {
                    /* try { // try from 00d1b1d0 to 00d1b207 has its CatchHandler @ 00d1ba1c */
      FUN_00d1f39c(param_1,local_80,plVar4,0,1);
      local_60 = local_78;
      local_58 = local_80[0];
      FUN_00d1c8fc(&local_70,*(undefined4 *)(param_1 + 0x324),&local_60);
      plVar2 = local_70;
      local_50 = "Prsh";
      local_48 = 4;
                    /* try { // try from 00d1b220 to 00d1b23f has its CatchHandler @ 00d1b9f8 */
      (**(code **)(*local_70 + 0x10))(local_70,&local_50);
      (**(code **)(*plVar2 + 0x18))(plVar2,local_90);
      (**(code **)(*plVar2 + 8))(plVar2);
      local_60 = &local_98;
      local_58 = 8;
      local_50 = (char *)local_88;
      local_48 = local_90[0];
      FUN_0070e68c(&local_60,&local_50);
      if (((((local_98 == *param_3) && (local_97 == param_3[1])) && (local_96 == param_3[2])) &&
          ((local_95 == param_3[3] && (local_94 == param_3[4])))) &&
         ((local_93 == param_3[5] && ((local_92 == param_3[6] && (local_91 == param_3[7]))))))
      goto LAB_00d1b928;
    }
    if ((~*(uint *)(param_1 + 0x3ec) & 0x1c) == 0) {
                    /* try { // try from 00d1b30c to 00d1b343 has its CatchHandler @ 00d1ba1c */
      FUN_00d1f39c(param_1,local_80,plVar4,1,1);
      local_60 = local_78;
      local_58 = local_80[0];
      FUN_00d1c8fc(&local_70,*(undefined4 *)(param_1 + 0x324),&local_60);
      plVar2 = local_70;
      local_50 = "Prsh";
      local_48 = 4;
                    /* try { // try from 00d1b35c to 00d1b37b has its CatchHandler @ 00d1b9f4 */
      (**(code **)(*local_70 + 0x10))(local_70,&local_50);
      (**(code **)(*plVar2 + 0x18))(plVar2,local_90);
      (**(code **)(*plVar2 + 8))(plVar2);
      local_60 = &local_98;
      local_58 = 8;
      local_50 = (char *)local_88;
      local_48 = local_90[0];
      FUN_0070e68c(&local_60,&local_50);
      if ((((local_98 == *param_3) && (local_97 == param_3[1])) && (local_96 == param_3[2])) &&
         (((local_95 == param_3[3] && (local_94 == param_3[4])) &&
          ((local_93 == param_3[5] && ((local_92 == param_3[6] && (local_91 == param_3[7]))))))))
      goto LAB_00d1b928;
    }
                    /* try { // try from 00d1b438 to 00d1b47b has its CatchHandler @ 00d1ba1c */
    FUN_00d1f590(param_1,local_80,plVar4,0,0);
    local_60 = local_64;
    builtin_strncpy(local_64,"Prsh",4);
    local_58 = 4;
    FUN_00d1c8fc(&local_70,*(undefined4 *)(param_1 + 0x324),&local_60);
    plVar2 = local_70;
    local_50 = local_78;
    local_48 = local_80[0];
                    /* try { // try from 00d1b494 to 00d1b4b3 has its CatchHandler @ 00d1ba00 */
    (**(code **)(*local_70 + 0x10))(local_70,&local_50);
    (**(code **)(*plVar2 + 0x18))(plVar2,local_90);
    (**(code **)(*plVar2 + 8))(plVar2);
    local_60 = &local_98;
    local_58 = 8;
    local_50 = (char *)local_88;
    local_48 = local_90[0];
    FUN_0070e68c(&local_60,&local_50);
    if ((local_98 != *param_3) ||
       (((((local_97 != param_3[1] || (local_96 != param_3[2])) || (local_95 != param_3[3])) ||
         ((local_94 != param_3[4] || (local_93 != param_3[5])))) ||
        ((local_92 != param_3[6] || (local_91 != param_3[7])))))) {
      if ((*(byte *)(param_1 + 0x3ec) >> 2 & 1) != 0) {
                    /* try { // try from 00d1b578 to 00d1b5b3 has its CatchHandler @ 00d1ba1c */
        FUN_00d1f590(param_1,local_80,plVar4,1,0);
        local_60 = local_64;
        builtin_strncpy(local_64,"Prsh",4);
        local_58 = 4;
        FUN_00d1c8fc(&local_70,*(undefined4 *)(param_1 + 0x324),&local_60);
        plVar2 = local_70;
        local_50 = local_78;
        local_48 = local_80[0];
                    /* try { // try from 00d1b5cc to 00d1b5eb has its CatchHandler @ 00d1b9f0 */
        (**(code **)(*local_70 + 0x10))(local_70,&local_50);
        (**(code **)(*plVar2 + 0x18))(plVar2,local_90);
        (**(code **)(*plVar2 + 8))(plVar2);
        local_60 = &local_98;
        local_58 = 8;
        local_50 = (char *)local_88;
        local_48 = local_90[0];
        FUN_0070e68c(&local_60,&local_50);
        if (((local_98 == *param_3) && (local_97 == param_3[1])) &&
           (((local_96 == param_3[2] &&
             (((local_95 == param_3[3] && (local_94 == param_3[4])) && (local_93 == param_3[5]))))
            && ((local_92 == param_3[6] && (local_91 == param_3[7])))))) goto LAB_00d1b928;
      }
      if ((~*(uint *)(param_1 + 0x3ec) & 0x18) == 0) {
                    /* try { // try from 00d1b6b8 to 00d1b6f3 has its CatchHandler @ 00d1ba1c */
        FUN_00d1f590(param_1,local_80,plVar4,0,1);
        local_60 = local_64;
        builtin_strncpy(local_64,"Prsh",4);
        local_58 = 4;
        FUN_00d1c8fc(&local_70,*(undefined4 *)(param_1 + 0x324),&local_60);
        plVar2 = local_70;
        local_50 = local_78;
        local_48 = local_80[0];
                    /* try { // try from 00d1b70c to 00d1b72b has its CatchHandler @ 00d1b9ec */
        (**(code **)(*local_70 + 0x10))(local_70,&local_50);
        (**(code **)(*plVar2 + 0x18))(plVar2,local_90);
        (**(code **)(*plVar2 + 8))(plVar2);
        local_60 = &local_98;
        local_58 = 8;
        local_50 = (char *)local_88;
        local_48 = local_90[0];
        FUN_0070e68c(&local_60,&local_50);
        if ((((local_98 == *param_3) && (local_97 == param_3[1])) &&
            ((local_96 == param_3[2] &&
             (((local_95 == param_3[3] && (local_94 == param_3[4])) && (local_93 == param_3[5]))))))
           && ((local_92 == param_3[6] && (local_91 == param_3[7])))) goto LAB_00d1b928;
      }
      if ((~*(uint *)(param_1 + 0x3ec) & 0x1c) == 0) {
                    /* try { // try from 00d1b7f8 to 00d1b833 has its CatchHandler @ 00d1ba1c */
        FUN_00d1f590(param_1,local_80,plVar4,1,1);
        local_60 = local_64;
        builtin_strncpy(local_64,"Prsh",4);
        local_58 = 4;
        FUN_00d1c8fc(&local_70,*(undefined4 *)(param_1 + 0x324),&local_60);
        local_50 = local_78;
        local_48 = local_80[0];
                    /* try { // try from 00d1b84c to 00d1b86b has its CatchHandler @ 00d1b9dc */
        (**(code **)(*local_70 + 0x10))(local_70,&local_50);
        (**(code **)(*local_70 + 0x18))(local_70,local_90);
        (**(code **)(*local_70 + 8))(local_70);
        local_60 = &local_98;
        local_58 = 8;
        local_50 = (char *)local_88;
        local_48 = local_90[0];
        FUN_0070e68c(&local_60,&local_50);
        if (((local_98 == *param_3) && (local_97 == param_3[1])) &&
           ((local_96 == param_3[2] &&
            ((((local_95 == param_3[3] && (local_94 == param_3[4])) && (local_93 == param_3[5])) &&
             ((local_92 == param_3[6] && (local_91 == param_3[7])))))))) goto LAB_00d1b928;
      }
      uVar5 = 0;
      goto LAB_00d1b954;
    }
  }
LAB_00d1b928:
  uVar5 = 1;
  iVar1 = *param_2;
  *param_2 = local_80[0];
  pcVar3 = *(char **)(param_2 + 2);
  *(char **)(param_2 + 2) = local_78;
  local_80[0] = iVar1;
  local_78 = pcVar3;
LAB_00d1b954:
  (**(code **)(*plVar4 + 8))(plVar4);
  if (local_90[0] != 0) {
    memset(local_88,0,(long)local_90[0]);
  }
  local_90[0] = 0x7fffffff;
  if (local_88 != (undefined4 *)0x0) {
    operator_delete__(local_88);
  }
  if (local_80[0] != 0) {
    memset(local_78,0,(long)local_80[0]);
  }
  local_80[0] = 0x7fffffff;
  if (local_78 != (char *)0x0) {
    operator_delete__(local_78);
  }
  return uVar5;
}

