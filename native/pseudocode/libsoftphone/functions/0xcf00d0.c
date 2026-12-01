// rea decompile_all
// name: FUN_00cf00d0
// address: 0xcf00d0
// body: available
// range: 0xcf00d0-0xcf01af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf00d0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *local_38;
  undefined8 uStack_30;
  void *local_28;
  
  if (*(int *)(param_1 + 0x2e8) == 2) {
    local_38 = (undefined1 *)((long)&uStack_30 + 4);
    uStack_30 = 0;
                    /* try { // try from 00cf0104 to 00cf011b has its CatchHandler @ 00cf01c0 */
    FUN_00cf2dfc(&local_28,param_2,param_3,param_4,&local_38);
                    /* try { // try from 00cf0120 to 00cf0127 has its CatchHandler @ 00cf01b0 */
    FUN_00cf15ac(param_1 + 0x360,&local_28);
    if (local_28 != (void *)0x0) {
      FUN_0121c4d4((long)local_28 + 0x38);
      FUN_0121c4d4((long)local_28 + 0x28);
      FUN_0121c4d4((long)local_28 + 0x18);
      FUN_0121c4d4((long)local_28 + 8);
      operator_delete(local_28);
    }
    local_28 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(&local_38);
    uVar1 = *(uint *)(param_1 + 0x370);
    if ((*(uint *)(param_1 + 0x374) - uVar1 == 1) && (*(uint *)(param_1 + 0x374) != uVar1)) {
      uVar2 = *(uint *)(param_1 + 0x368);
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = uVar1 / uVar2;
      }
      FUN_00cf28e4(*(undefined8 *)(param_1 + 0x348),
                   *(undefined8 *)
                    (*(long *)(param_1 + 0x360) + (long)(int)(uVar1 - uVar3 * uVar2) * 8));
    }
  }
  return;
}

