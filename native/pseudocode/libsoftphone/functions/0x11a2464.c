// rea decompile_all
// name: FUN_011a2464
// address: 0x11a2464
// body: available
// range: 0x11a2464-0x11a2553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011a2464(undefined2 *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 local_58;
  int iStack_50;
  undefined4 uStack_4c;
  undefined2 local_48 [4];
  void *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_58 = *param_2;
  iStack_50 = *(int *)(param_2 + 1);
  local_48[0] = 0;
  uStack_28 = CONCAT44(uStack_4c,iStack_50);
  local_40 = (void *)0x0;
  local_38 = 0;
                    /* try { // try from 011a249c to 011a24c7 has its CatchHandler @ 011a2554 */
  local_30 = local_58;
  uVar4 = FUN_01199c44(local_48,&local_30,&local_58);
  if ((uVar4 & 1) != 0) {
    uStack_28 = CONCAT44(uStack_4c,iStack_50);
    local_30 = local_58;
    bVar3 = FUN_011a0d38(&local_40,&local_30,&local_58);
    if ((bVar3 & iStack_50 == 0) == 1) {
      uVar6 = 1;
      uVar1 = *param_1;
      pvVar5 = *(void **)(param_1 + 4);
      *param_1 = local_48[0];
      *(void **)(param_1 + 4) = local_40;
      *(long *)(param_1 + 8) = local_38;
      local_48[0] = uVar1;
      local_40 = pvVar5;
      local_38._4_4_ = *(uint *)(param_1 + 10);
      goto LAB_011a251c;
    }
  }
  uVar6 = 0;
LAB_011a251c:
  uVar2 = local_38._4_4_;
  __n = (size_t)(int)local_38._4_4_;
  local_38 = (ulong)local_38._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_40,0,__n);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  return uVar6;
}

