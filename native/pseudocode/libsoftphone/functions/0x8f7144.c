// rea decompile_all
// name: FUN_008f7144
// address: 0x8f7144
// body: available
// range: 0x8f7144-0x8f720f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f7144(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[3] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  param_1[2] = 0;
  if (param_2 != param_1) {
                    /* try { // try from 008f7180 to 008f718b has its CatchHandler @ 008f7214 */
    FUN_0121cbc8(param_1,param_2,0,0x7fffffff);
    uVar1 = param_2[2];
    lVar2 = param_2[3];
    if (lVar2 != 0) {
      FUN_013a0a00(1,lVar2 + 8);
    }
    plVar4 = (long *)param_1[3];
    param_1[2] = uVar1;
    param_1[3] = lVar2;
    if ((plVar4 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar3 == 1)) {
                    /* try { // try from 008f71c8 to 008f71cf has its CatchHandler @ 008f7210 */
      (**(code **)(*plVar4 + 0x10))(plVar4);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
      if (iVar3 == 1) {
                    /* WARNING: Could not recover jumptable at 0x008f71fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 8))(plVar4);
        return;
      }
    }
  }
  return;
}

