// rea decompile_all
// name: FUN_00f69c64
// address: 0xf69c64
// body: available
// range: 0xf69c64-0xf69d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f69c64(long param_1,ulong param_2,undefined8 param_3,undefined4 param_4)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined1 auStack_48 [8];
  long *local_38;
  
  plVar1 = operator_new(0x28);
  *plVar1 = (long)&PTR_FUN_013ee2b0;
                    /* try { // try from 00f69ca4 to 00f69cab has its CatchHandler @ 00f69d78 */
  lVar2 = FUN_00f797f4(param_3);
  plVar1[1] = lVar2;
  *(undefined4 *)(plVar1 + 2) = param_4;
  plVar1[3] = 0;
  plVar1[4] = 0;
  FUN_00f7c49c(auStack_48,param_1 + 8);
  plVar4 = (long *)(*(long *)(param_1 + 0x10) + 0x10);
  plVar6 = (long *)*plVar4;
  if (plVar6 != (long *)0x0) {
    plVar5 = plVar4;
    do {
      if ((ulong)plVar6[4] <= param_2) {
        plVar5 = plVar6;
      }
      plVar6 = (long *)plVar6[param_2 < (ulong)plVar6[4]];
    } while (plVar6 != (long *)0x0);
    if ((plVar5 != plVar4) && (param_2 <= (ulong)plVar5[4])) {
      lVar2 = plVar5[5];
      uVar7 = 0;
      if (lVar2 == 0) goto LAB_00f69d04;
                    /* try { // try from 00f69d48 to 00f69d4f has its CatchHandler @ 00f69d64 */
      local_38 = plVar1;
      lVar3 = FUN_00f6bd84(lVar2 + 8,&local_38);
      if (lVar2 + 0x10 != lVar3) {
        uVar7 = *(undefined8 *)(lVar3 + 0x28);
        goto LAB_00f69d04;
      }
    }
  }
  uVar7 = 0;
LAB_00f69d04:
  (**(code **)(*plVar1 + 8))(plVar1);
  FUN_00f7c4a8(auStack_48);
  return uVar7;
}

