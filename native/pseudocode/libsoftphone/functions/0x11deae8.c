// rea decompile_all
// name: FUN_011deae8
// address: 0x11deae8
// body: available
// range: 0x11deae8-0x11dec1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011deae8(int *param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 uVar6;
  int local_60 [2];
  void *local_58;
  int local_50 [2];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_60[0] = 0;
  uStack_38 = param_3[1];
  local_40 = *param_3;
  local_58 = (void *)0x0;
  local_50[0] = 0;
  local_48 = (void *)0x0;
                    /* try { // try from 011deb28 to 011deb5b has its CatchHandler @ 011dec1c */
  uVar3 = FUN_0104bdfc(local_60,2,&local_40,param_3);
  if ((uVar3 & 1) != 0) {
    uStack_38 = param_3[1];
    local_40 = *param_3;
    uVar3 = FUN_0104bdfc(local_50,2,&local_40,param_3);
    if ((uVar3 & 1) != 0) {
      iVar1 = *param_1;
      *param_1 = local_60[0];
      pvVar5 = *(void **)(param_1 + 2);
      *(void **)(param_1 + 2) = local_58;
      iVar2 = param_1[4];
      param_1[4] = local_50[0];
      pvVar4 = *(void **)(param_1 + 6);
      *(void **)(param_1 + 6) = local_48;
      uVar6 = 1;
      local_60[0] = iVar1;
      local_58 = pvVar5;
      local_50[0] = iVar2;
      local_48 = pvVar4;
      goto LAB_011debac;
    }
  }
  uVar6 = 0;
LAB_011debac:
  if (local_50[0] != 0) {
    memset(local_48,0,(long)local_50[0]);
  }
  local_50[0] = 0x7fffffff;
  if (local_48 != (void *)0x0) {
    operator_delete__(local_48);
  }
  local_48 = (void *)0xffffffffffffffff;
  if (local_60[0] != 0) {
    memset(local_58,0,(long)local_60[0]);
  }
  local_60[0] = 0x7fffffff;
  if (local_58 != (void *)0x0) {
    operator_delete__(local_58);
  }
  return uVar6;
}

