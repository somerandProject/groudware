// rea decompile_all
// name: FUN_0116e2f4
// address: 0x116e2f4
// body: available
// range: 0x116e2f4-0x116e45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0116e2f4(long *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *__s;
  void *local_50;
  undefined8 local_48;
  void *local_40;
  int local_38;
  undefined8 local_30;
  int local_28;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = *(uint *)(param_1 + 2) / uVar2;
  }
  puVar1 = (undefined8 *)(*param_1 + (long)(int)(*(uint *)(param_1 + 2) - uVar4 * uVar2) * 0x10);
  local_50 = (void *)*puVar1;
  local_48._0_4_ = *(int *)(puVar1 + 1);
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  local_48._4_4_ = *(int *)((long)puVar1 + 0xc);
  *(undefined4 *)((long)puVar1 + 0xc) = 0;
  uVar2 = *(uint *)(param_1 + 2);
  iVar3 = *(int *)((long)param_1 + 0x14) - uVar2;
  while (1 < iVar3) {
    uVar4 = *(uint *)(param_1 + 1);
    uVar2 = uVar2 + 1;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar2 / uVar4;
    }
    *(uint *)(param_1 + 2) = uVar2;
    puVar1 = (undefined8 *)(*param_1 + (long)(int)(uVar2 - uVar5 * uVar4) * 0x10);
    local_28 = *(int *)(puVar1 + 1);
    local_30 = *puVar1;
    if (local_48._4_4_ - (int)local_48 < local_28) {
                    /* try { // try from 0116e44c to 0116e457 has its CatchHandler @ 0116e45c */
      FUN_008eb614(&local_50,&local_30);
    }
    else {
      local_38 = (int)local_48 + local_28;
      local_40 = local_50;
      local_48._0_4_ = local_38;
      FUN_0070e430(&local_40,&local_30);
    }
    uVar2 = *(uint *)(param_1 + 2);
    iVar3 = *(int *)((long)param_1 + 0x14) - uVar2;
  }
  uVar4 = *(uint *)(param_1 + 1);
  uVar5 = 0;
  if (uVar4 != 0) {
    uVar5 = uVar2 / uVar4;
  }
  puVar1 = (undefined8 *)(*param_1 + (long)(int)(uVar2 - uVar5 * uVar4) * 0x10);
  __s = (void *)*puVar1;
  *puVar1 = local_50;
  *(int *)(puVar1 + 1) = (int)local_48;
  uVar2 = *(uint *)((long)puVar1 + 0xc);
  *(int *)((long)puVar1 + 0xc) = local_48._4_4_;
  local_48 = (ulong)uVar2 << 0x20;
  local_50 = __s;
  if (uVar2 != 0) {
    memset(__s,0,(long)(int)uVar2);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return param_1;
}

