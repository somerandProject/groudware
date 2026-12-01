// rea decompile_all
// name: FUN_00cc3abc
// address: 0xcc3abc
// body: available
// range: 0xcc3abc-0xcc3d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00cc3abc(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined4 *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  int local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined6 local_b4;
  undefined2 uStack_ae;
  undefined6 uStack_ac;
  ulong local_a0;
  int local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  int local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  local_48 = *(undefined4 *)(param_1 + 1);
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*param_1;
  }
  uVar3 = FUN_0121d03c(param_2,&local_50);
  local_58 = 3;
  local_60 = &DAT_002a5ccd;
  FUN_0121d03c(uVar3,&local_60);
  if (*(int *)(param_1 + 3) != 0) {
    local_70 = &DAT_002bc31a;
    if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
      local_70 = (undefined4 *)param_1[2];
    }
    local_68 = *(int *)(param_1 + 3);
    uVar3 = FUN_0121d03c(param_2,&local_70);
    FUN_0121d138(uVar3,0x40,1);
  }
  uVar1 = *(undefined4 *)(param_2 + 8);
  local_90 = &DAT_002bc31a;
  local_88 = 0;
  FUN_010bbbe0(&local_c0,param_1 + 4,&local_90);
  local_80 = &DAT_002bc31a;
  if ((undefined4 *)CONCAT44(uStack_bc,local_c0) != (undefined4 *)0x0) {
    local_80 = (undefined4 *)CONCAT44(uStack_bc,local_c0);
  }
  local_78 = local_b8;
                    /* try { // try from 00cc3b8c to 00cc3b97 has its CatchHandler @ 00cc3d84 */
  FUN_0121d03c(param_2,&local_80);
  FUN_0121c4d4(&local_c0);
  iVar2 = FUN_0121de88(param_2,0x3a,uVar1);
  if (iVar2 != 0x7fffffff) {
    uVar3 = FUN_0121dcc0(param_2,uVar1,0x5b,1);
    FUN_0121d138(uVar3,0x5d,1);
  }
  if (*(short *)((long)param_1 + 0x44) != 0) {
    uVar3 = FUN_0121d138(param_2,0x3a,1);
    local_b4 = 0;
    uStack_bc = 0;
    local_b8 = 0;
    uStack_ae = 0;
    uStack_ac = 0;
    local_c0 = 1;
                    /* try { // try from 00cc3c18 to 00cc3c1f has its CatchHandler @ 00cc3d70 */
    FUN_0104f968(&local_c0,*(undefined2 *)((long)param_1 + 0x44));
    local_98 = local_c0 + -1;
    local_a0 = (ulong)&local_c0 | 4;
    FUN_0121d03c(uVar3,&local_a0);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar3 = FUN_0121d138(param_2,0x2f,1);
    local_c8 = *(undefined4 *)(param_1 + 0xc);
    local_d0 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0xb] != (undefined4 *)0x0) {
      local_d0 = (undefined4 *)param_1[0xb];
    }
    FUN_0121d03c(uVar3,&local_d0);
  }
  if (*(int *)(param_1 + 0xe) != 0) {
    uVar3 = FUN_0121d138(param_2,0x3b,1);
    local_d8 = *(undefined4 *)(param_1 + 0xe);
    local_e0 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
      local_e0 = (undefined4 *)param_1[0xd];
    }
    FUN_0121d03c(uVar3,&local_e0);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      uVar3 = FUN_0121d138(param_2,0x3b,1);
      puVar4 = *(undefined4 **)(param_1[0xf] + lVar5);
      local_f0 = &DAT_002bc31a;
      if (puVar4 != (undefined4 *)0x0) {
        local_f0 = puVar4;
      }
      local_e8 = puVar4[-1];
      FUN_0121d03c(uVar3,&local_f0);
      if (*(int *)(param_1[0xf] + lVar5 + 0x10) != 0) {
        uVar3 = FUN_0121d138(param_2,0x3d,1);
        puVar4 = *(undefined4 **)(param_1[0xf] + lVar5 + 8);
        local_f8 = *(undefined4 *)(param_1[0xf] + lVar5 + 0x10);
        local_100 = &DAT_002bc31a;
        if (puVar4 != (undefined4 *)0x0) {
          local_100 = puVar4;
        }
        FUN_0121d03c(uVar3,&local_100);
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x18;
    } while (uVar6 != *(uint *)(param_1 + 0x10));
  }
  return param_2;
}

