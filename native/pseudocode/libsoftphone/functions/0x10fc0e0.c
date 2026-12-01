// rea decompile_all
// name: FUN_010fc0e0
// address: 0x10fc0e0
// body: available
// range: 0x10fc0e0-0x10fc1eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010fc0e0(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  void *local_40;
  undefined8 local_38;
  
  local_40 = (void *)0x0;
  local_38 = 0;
  if ((int)param_1[1] != 0) {
    uVar4 = 0;
    do {
      puVar2 = *(undefined8 **)(*param_1 + uVar4 * 8);
      if (*(int *)*puVar2 == 1) {
                    /* try { // try from 010fc13c to 010fc16b has its CatchHandler @ 010fc1ec */
        iVar1 = FUN_008cd878(&local_40,puVar2 + 3);
        if (iVar1 == (int)local_38) {
          lVar3 = *(long *)(*param_1 + uVar4 * 8);
          *(undefined4 *)(lVar3 + 0x2c) = 1;
          FUN_00900d88(&local_40,lVar3 + 0x18,0);
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != *(uint *)(param_1 + 1));
    if ((int)local_38 != 0) {
      iVar1 = (int)local_38 + -1;
      local_38 = CONCAT44(local_38._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_40 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar3 = (long)(int)local_38;
        local_38._4_4_ = (int)((ulong)local_38 >> 0x20);
        local_38 = CONCAT44(local_38._4_4_,(int)(lVar3 + -1));
        FUN_0121c4d4((void *)((long)local_40 + (lVar3 + -1) * 0x10));
      }
    }
  }
  if (local_38._4_4_ != 0) {
    memset(local_40,0,(long)local_38._4_4_ << 4);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  return param_1;
}

