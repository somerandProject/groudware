// rea decompile_all
// name: FUN_00f49490
// address: 0xf49490
// body: available
// range: 0xf49490-0xf495ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f49490(long *param_1,long param_2,long param_3,long param_4)

{
  void *pvVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = (long)&PTR_LAB_013ec0a8;
  *param_1 = (long)&PTR_FUN_013ec058;
  param_1[3] = 0;
                    /* try { // try from 00f494d8 to 00f494df has its CatchHandler @ 00f495f4 */
  pvVar1 = operator_new(0x28);
                    /* try { // try from 00f494e8 to 00f494eb has its CatchHandler @ 00f495f0 */
  FUN_00f50890(pvVar1,*(undefined4 *)(param_2 + 0x10));
  param_1[2] = (long)pvVar1;
  if (*(long *)(param_2 + 0x10) != 0) {
    uVar7 = 0;
    do {
      plVar6 = *(long **)(*(long *)(param_2 + 8) + uVar7 * 8);
      if (param_4 == 0) {
        plVar2 = (long *)(**(code **)(*plVar6 + 0x100))(plVar6);
      }
      else {
        plVar2 = (long *)(**(code **)(*plVar6 + 0x108))(plVar6,param_4);
      }
      plVar3 = operator_new(0x38);
                    /* try { // try from 00f49564 to 00f4956f has its CatchHandler @ 00f495f8 */
      FUN_00f50580(plVar3,*(undefined4 *)(param_3 + uVar7 * 4),plVar2,plVar6);
      if (param_4 == 0) {
        uVar5 = FUN_00f507d4(plVar3);
        if ((uVar5 & 1) == 0) goto LAB_00f4959c;
LAB_00f49500:
                    /* try { // try from 00f49504 to 00f4955b has its CatchHandler @ 00f49608 */
        FUN_00f4961c(param_1[2],plVar3);
      }
      else {
                    /* try { // try from 00f4957c to 00f495a3 has its CatchHandler @ 00f49608 */
        lVar4 = (**(code **)(*plVar2 + 0x18))(plVar2,0);
        if (lVar4 != 0) goto LAB_00f49500;
LAB_00f4959c:
        FUN_00f505f0(plVar3);
        (**(code **)(*plVar3 + 8))(plVar3);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ulong *)(param_2 + 0x10));
  }
  if ((param_4 != 0) && (*(long *)(param_1[2] + 8) != 0)) {
                    /* try { // try from 00f495d0 to 00f495d7 has its CatchHandler @ 00f495f4 */
    (**(code **)(*param_1 + 0x10))(param_1);
  }
  return;
}

