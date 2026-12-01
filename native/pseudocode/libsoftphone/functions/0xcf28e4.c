// rea decompile_all
// name: FUN_00cf28e4
// address: 0xcf28e4
// body: available
// range: 0xcf28e4-0xcf2b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf28e4(long param_1,undefined4 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_128;
  undefined4 local_120;
  undefined *local_118;
  undefined4 local_110;
  undefined4 *local_108;
  undefined4 local_100;
  undefined *local_f8;
  undefined4 local_f0;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 auStack_c8 [16];
  char *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined1 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 *local_50;
  undefined4 local_48;
  
  *(undefined4 *)(param_1 + 0x4f8) = *param_2;
  FUN_0121cbc8(param_1 + 0x500,param_2 + 2,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x510,param_2 + 6,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x520,param_2 + 10,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x530,param_2 + 0xe,0,0x7fffffff);
  lVar1 = param_1 + 0x4e8;
  uVar2 = FUN_0121cbc8(lVar1,*(long *)(param_1 + 8) + 0x20,0,0x7fffffff);
  local_90 = 1;
  local_98 = &DAT_0027266e;
  uVar2 = FUN_0121d03c(uVar2,&local_98);
  puVar4 = *(undefined4 **)(*(long *)(param_1 + 8) + 0x30);
  local_a0 = *(undefined4 *)(*(long *)(param_1 + 8) + 0x38);
  local_a8 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_a8 = puVar4;
  }
  uVar2 = FUN_0121d03c(uVar2,&local_a8);
  local_b0 = 7;
  local_b8 = "/users/";
  FUN_0121d03c(uVar2,&local_b8);
  local_88 = 0;
  local_80 = 0;
  puVar4 = *(undefined4 **)(*(long *)(param_1 + 8) + 0x40);
  local_78 = 0;
  local_48 = *(undefined4 *)(*(long *)(param_1 + 8) + 0x48);
  local_50 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_50 = puVar4;
  }
  puVar3 = (undefined8 *)FUN_01223c54(&local_88);
  uStack_68 = puVar3[1];
  local_70 = *puVar3;
  local_60 = puVar3[2];
  uVar2 = FUN_01223c70(lVar1,&local_50,&local_70);
  FUN_0121c350(auStack_c8,uVar2,0,0x7fffffff);
  local_d8 = &DAT_0027266e;
  local_d0 = 1;
                    /* try { // try from 00cf2a4c to 00cf2a7b has its CatchHandler @ 00cf2b48 */
  uVar2 = FUN_0121d03c(auStack_c8,&local_d8);
  puVar4 = *(undefined4 **)(*(long *)(param_1 + 8) + 0x50);
  local_e0 = *(undefined4 *)(*(long *)(param_1 + 8) + 0x58);
  local_e8 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_e8 = puVar4;
  }
  FUN_0121d03c(uVar2,&local_e8);
  FUN_0121c4d4(auStack_c8);
  if (*(int *)(param_1 + 0x508) != 0) {
    local_f0 = 3;
    local_f8 = &DAT_002bb04f;
    uVar2 = FUN_0121d03c(lVar1,&local_f8);
    local_100 = *(undefined4 *)(param_1 + 0x508);
    local_108 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x500) != (undefined4 *)0x0) {
      local_108 = *(undefined4 **)(param_1 + 0x500);
    }
    FUN_0121d03c(uVar2,&local_108);
    if (*(int *)(param_1 + 0x538) != 0) {
      local_110 = 1;
      local_118 = &DAT_0028d7c3;
      uVar2 = FUN_0121d03c(lVar1,&local_118);
      local_120 = *(undefined4 *)(param_1 + 0x538);
      local_128 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x530) != (undefined4 *)0x0) {
        local_128 = *(undefined4 **)(param_1 + 0x530);
      }
      FUN_0121d03c(uVar2,&local_128);
    }
  }
  if (*(int *)(param_1 + 0x518) == 0) {
    *(undefined4 *)(param_1 + 0x528) = 0;
    **(undefined1 **)(param_1 + 0x520) = 0;
  }
  FUN_00cf5f48(param_1);
  return;
}

