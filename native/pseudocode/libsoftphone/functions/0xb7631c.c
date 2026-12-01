// rea decompile_all
// name: FUN_00b7631c
// address: 0xb7631c
// body: available
// range: 0xb7631c-0xb7678b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7631c(undefined4 *param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 *local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 *local_a0;
  int local_98;
  undefined1 auStack_90 [16];
  undefined4 *local_80;
  int local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  int local_68;
  undefined4 *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  int local_38;
  
  puVar5 = param_1 + 2;
  FUN_0121c350(&local_40,puVar5,0,0x7fffffff);
  local_60 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0x18) != (undefined4 *)0x0) {
    local_60 = *(undefined4 **)(param_2 + 0x18);
  }
  local_50 = "%defaultCC%";
  local_58 = param_2[0x1a];
  local_48 = 0xb;
                    /* try { // try from 00b76384 to 00b76393 has its CatchHandler @ 00b767b4 */
  FUN_0121d5e4(&local_40,&local_50,&local_60);
  switch(*param_1) {
  case 1:
    if (0 < (int)param_2[0xd]) {
      local_70 = &DAT_002bc31a;
      if (local_40 != (undefined4 *)0x0) {
        local_70 = local_40;
      }
      local_68 = local_38;
                    /* try { // try from 00b763e8 to 00b763ef has its CatchHandler @ 00b767b0 */
      FUN_0121d1b8(param_2 + 0xe,param_2[0xc],param_2[0xd],&local_70);
    }
    break;
  case 2:
                    /* try { // try from 00b763f4 to 00b76407 has its CatchHandler @ 00b767a4 */
    FUN_0121c350(auStack_90,&local_40,0,0x7fffffff);
    puVar5 = *(undefined4 **)(param_2 + 0xe);
    local_e8 = &DAT_002bc31a;
    if (puVar5 != (undefined4 *)0x0) {
      local_e8 = puVar5;
    }
    local_e0 = (undefined1 *)CONCAT44(local_e0._4_4_,param_2[0x10]);
                    /* try { // try from 00b76420 to 00b7642b has its CatchHandler @ 00b76794 */
    FUN_0121d03c(auStack_90,&local_e8);
    local_80 = (undefined4 *)local_74;
    local_78 = 0;
    local_74[0] = 0;
    FUN_0121c688(&local_80,auStack_90);
    FUN_0121cd54(param_2 + 0xe,&local_80,0,0x7fffffff);
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(auStack_90);
    break;
  case 3:
    local_a0 = &DAT_002bc31a;
    if (local_40 != (undefined4 *)0x0) {
      local_a0 = local_40;
    }
    local_98 = local_38;
                    /* try { // try from 00b76490 to 00b764bb has its CatchHandler @ 00b767b0 */
    FUN_0121d03c(param_2 + 0xe,&local_a0);
    break;
  case 4:
    *(undefined1 *)(param_2 + 0x12) = 0;
    break;
  case 5:
    FUN_0121cbc8(param_2 + 8,&DAT_0145a0c0,0,0x7fffffff);
    break;
  case 6:
    *(undefined1 *)((long)param_2 + 0x19) = 1;
    if (param_1[4] == 1) {
      pcVar1 = "";
      if (*(char **)(param_1 + 2) != (char *)0x0) {
        pcVar1 = *(char **)(param_1 + 2);
      }
      *(bool *)((long)param_2 + 0x1a) = *pcVar1 == '1';
    }
    else {
      *(undefined1 *)((long)param_2 + 0x1a) = 0;
    }
    break;
  case 7:
    *(undefined1 *)(param_2 + 6) = 1;
    break;
  case 8:
    local_e8 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 2) != (undefined4 *)0x0) {
      local_e8 = *(undefined4 **)(param_1 + 2);
    }
    local_e0 = (undefined1 *)CONCAT44(local_e0._4_4_,param_1[4]);
                    /* try { // try from 00b764d8 to 00b764e3 has its CatchHandler @ 00b76790 */
    FUN_0121c414(&local_80,&local_e8);
    FUN_0121cd54(param_2 + 8,&local_80,0,0x7fffffff);
    FUN_0121c4d4(&local_80);
    if ((((*(int *)(*(long *)(param_1 + 6) + -4) != 0) ||
         (*(int *)(*(long *)(param_1 + 8) + -4) != 0)) || (param_1[0xc] != 0)) ||
       (param_1[0x10] != 0)) {
                    /* try { // try from 00b76510 to 00b765b3 has its CatchHandler @ 00b767b0 */
      FUN_0122c3d4(&local_d0);
      uVar11 = *(undefined8 *)(param_2 + 0x1e);
      uVar8 = *(undefined8 *)(param_2 + 0x1c);
      uVar6 = *(undefined8 *)(param_2 + 0x20);
      *(undefined8 *)(param_2 + 0x1e) = uStack_c8;
      *(undefined8 *)(param_2 + 0x1c) = local_d0;
      uVar9 = *(undefined8 *)(param_2 + 0x22);
      *(undefined8 *)(param_2 + 0x20) = local_c0;
      *(undefined8 *)(param_2 + 0x22) = local_b8;
      uVar7 = *(undefined8 *)(param_2 + 0x24);
      uVar10 = *(undefined8 *)(param_2 + 0x26);
      *(undefined8 *)(param_2 + 0x24) = local_b0;
      *(undefined8 *)(param_2 + 0x26) = local_a8;
      local_d0 = uVar8;
      uStack_c8 = uVar11;
      local_c0 = uVar6;
      local_b8 = uVar9;
      local_b0 = uVar7;
      local_a8 = uVar10;
      FUN_0122c6f4(&local_d0);
    }
    break;
  case 9:
    iVar2 = FUN_0121de88(&local_40,0x3a,0);
    if (iVar2 == 0x7fffffff) {
                    /* try { // try from 00b76618 to 00b76663 has its CatchHandler @ 00b767ac */
      piVar3 = (int *)FUN_009018c4(param_2 + 0x14,&local_40);
      if (*piVar3 != 1) {
        if (*piVar3 - 1U < 3) {
          FUN_01096c14(piVar3);
        }
        *piVar3 = 1;
        *(int **)(piVar3 + 2) = piVar3 + 5;
        piVar3[4] = 0;
        piVar3[5] = 0;
      }
      local_e8 = &DAT_002bc31a;
      local_e0 = (undefined1 *)((ulong)local_e0._4_4_ << 0x20);
      FUN_0121cc9c(piVar3 + 2,&local_e8);
    }
    else {
      puVar5 = &DAT_002bc31a;
      if (local_40 != (undefined4 *)0x0) {
        puVar5 = local_40;
      }
                    /* try { // try from 00b766f8 to 00b7674f has its CatchHandler @ 00b767a8 */
      local_80 = puVar5;
      local_78 = iVar2;
      piVar3 = (int *)FUN_009abf20(param_2 + 0x14,&local_80);
      if (*piVar3 != 1) {
        if (*piVar3 - 1U < 3) {
          FUN_01096c14(piVar3);
        }
        *piVar3 = 1;
        *(int **)(piVar3 + 2) = piVar3 + 5;
        piVar3[4] = 0;
        piVar3[5] = 0;
      }
      local_e8 = (undefined4 *)((long)puVar5 + (long)(iVar2 + 1));
      local_e0 = (undefined1 *)CONCAT44(local_e0._4_4_,local_38 - (iVar2 + 1));
      FUN_0121cc9c(piVar3 + 2,&local_e8);
    }
    break;
  case 10:
    uVar4 = 1;
    goto LAB_00b76580;
  case 0xb:
    local_e8 = (undefined4 *)CONCAT44(local_e8._4_4_,2);
                    /* try { // try from 00b76678 to 00b7668b has its CatchHandler @ 00b7678c */
    FUN_0121c350(&local_e0,&local_40,0,0x7fffffff);
    uVar4 = local_e8._0_4_;
    goto LAB_00b76690;
  case 0xc:
    uVar4 = 3;
LAB_00b76580:
    local_d8 = 0;
    local_e0 = local_d4;
    local_d4[0] = 0;
    local_e8 = (undefined4 *)CONCAT44(local_e8._4_4_,uVar4);
LAB_00b76690:
    *param_2 = uVar4;
    FUN_0121cd54(param_2 + 2,&local_e0,0,0x7fffffff);
    FUN_0121c4d4(&local_e0);
    break;
  case 0xd:
    FUN_0121cbc8(param_2 + 0x28,puVar5,0,0x7fffffff);
    break;
  case 0xe:
                    /* try { // try from 00b766b8 to 00b766c7 has its CatchHandler @ 00b767b0 */
    FUN_0121cbc8(param_2 + 0x2c,puVar5,0,0x7fffffff);
  }
  FUN_0121c4d4(&local_40);
  return;
}

