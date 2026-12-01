// rea decompile_all
// name: FUN_00b1c09c
// address: 0xb1c09c
// body: available
// range: 0xb1c09c-0xb1c2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b1c09c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined8 local_100;
  int local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  void *local_e0;
  undefined8 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 *local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined1 *puStack_70;
  undefined8 local_68;
  undefined1 *puStack_60;
  undefined8 local_58;
  
  puStack_70 = (undefined1 *)((long)&local_68 + 4);
  puStack_60 = (undefined1 *)((long)&local_58 + 4);
  lVar4 = 0;
  local_88 = (undefined4 *)((long)&local_80 + 4);
  *param_1 = 0;
  param_1[1] = 0;
  local_68 = 0;
  local_58 = 0;
  local_80 = 0;
  local_78 = param_1;
  do {
                    /* try { // try from 00b1c128 to 00b1c167 has its CatchHandler @ 00b1c2cc */
    uVar2 = (**(code **)((long)&DAT_0145c550 + lVar4))(&local_88,param_2);
    if ((uVar2 & 1) != 0) {
      uStack_98 = *(undefined8 *)((long)&DAT_0145c548 + lVar4);
      local_a0 = *(undefined8 *)((long)&DAT_0145c540 + lVar4);
      local_b0 = &DAT_002bc31a;
      if (local_88 != (undefined4 *)0x0) {
        local_b0 = local_88;
      }
      local_a8 = (undefined4)local_80;
      FUN_00b1c844(&local_78,&local_a0,&local_b0);
    }
    lVar4 = lVar4 + 0x20;
  } while (lVar4 != 0x5c0);
  local_d0 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_d0 = (undefined4 *)*param_3;
  }
  local_c0 = "checksum";
  local_c8 = *(undefined4 *)(param_3 + 1);
  local_b8 = 8;
                    /* try { // try from 00b1c198 to 00b1c1a7 has its CatchHandler @ 00b1c2c8 */
  FUN_00b1c844(&local_78,&local_c0,&local_d0);
  if (*(int *)(param_4 + 1) != 0) {
    local_f0 = *param_1;
    local_e8 = *(undefined4 *)(param_1 + 1);
    local_100 = *param_4;
    local_e0 = (void *)0x0;
    local_d8 = 0;
    local_118 = 0;
    uStack_110 = 0;
    local_108 = 0;
    local_120 = 0xc;
                    /* try { // try from 00b1c1e4 to 00b1c1f7 has its CatchHandler @ 00b1c2a4 */
    local_f8 = *(int *)(param_4 + 1);
    uVar2 = FUN_0122e1f8(&local_e0,&local_f0,&local_100,&local_120);
    if (local_108._3_1_ < 2) {
      local_108 = CONCAT13(2,(undefined3)local_108);
    }
    if ((uVar2 & 1) == 0) {
      uVar1 = local_d8._4_4_;
    }
    else {
      pvVar3 = (void *)*param_1;
      uVar1 = *(uint *)((long)param_1 + 0xc);
      *param_1 = local_e0;
      param_1[1] = local_d8;
      local_e0 = pvVar3;
    }
    local_d8 = (ulong)uVar1 << 0x20;
    if (uVar1 != 0) {
      memset(local_e0,0,(long)(int)uVar1);
    }
    if (local_e0 != (void *)0x0) {
      operator_delete__(local_e0);
    }
  }
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&puStack_60);
  FUN_0121c4d4(&puStack_70);
  return;
}

