// rea decompile_all
// name: FUN_00d41658
// address: 0xd41658
// body: available
// range: 0xd41658-0xd417ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d41658(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  void *pvVar4;
  char *local_40;
  undefined8 local_38;
  
  local_38 = CONCAT44(local_38._4_4_,1);
  local_40 = "0";
  FUN_0121cc9c(param_1 + 0x10,&local_40);
  puVar1 = (undefined8 *)(param_1 + 0x60);
  puVar2 = (undefined8 *)FUN_00d4a2cc(puVar1,1);
  if (*(long *)*puVar2 == 0) {
    plVar3 = operator_new(0x30);
    puVar2 = (undefined8 *)*puVar1;
    *plVar3 = (long)plVar3 + 0xc;
    plVar3[1] = 0;
    plVar3[2] = (long)plVar3 + 0x1c;
    plVar3[3] = 0;
    plVar3[4] = (long)plVar3 + 0x2c;
    plVar3[5] = 0;
    pvVar4 = (void *)*puVar2;
    if (pvVar4 != (void *)0x0) {
      FUN_0121c4d4((long)pvVar4 + 0x20);
      FUN_0121c4d4((long)pvVar4 + 0x10);
      FUN_0121c4d4(pvVar4);
      operator_delete(pvVar4);
      puVar2 = (undefined8 *)*puVar1;
    }
    *puVar2 = plVar3;
  }
  local_38._0_4_ = 2;
  local_40 = "IN";
  FUN_0121cc9c(**(undefined8 **)(param_1 + 0x60),&local_40);
  local_38._0_4_ = 3;
  local_40 = "IP4";
  FUN_0121cc9c(**(long **)(param_1 + 0x60) + 0x10,&local_40);
  local_38 = CONCAT44(local_38._4_4_,7);
  local_40 = "0.0.0.0";
  FUN_0121cc9c(**(long **)(param_1 + 0x60) + 0x20,&local_40);
  FUN_00d4a650(param_1 + 0x270);
  FUN_00d48060(param_1 + 0xa0);
  local_38 = *(ulong *)(param_1 + 0x100);
  local_40 = *(char **)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  FUN_00d64ffc(&local_40,local_38 & 0xffffffff);
  if (local_38._4_4_ != 0) {
    memset(local_40,0,(long)local_38._4_4_ * 0xa0);
  }
  if (local_40 != (char *)0x0) {
    operator_delete__(local_40);
  }
  FUN_0120b550(param_1 + 0x140);
  return param_1;
}

