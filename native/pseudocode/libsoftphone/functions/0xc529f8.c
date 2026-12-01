// rea decompile_all
// name: FUN_00c529f8
// address: 0xc529f8
// body: available
// range: 0xc529f8-0xc52abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c529f8(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 uVar4;
  void *local_50;
  long *local_48;
  
  pvVar1 = DAT_0146a5a0;
  if (DAT_0146a5a0 == (void *)0x0) {
    pvVar2 = operator_new(0xc0);
    local_48 = (long *)*param_1;
    *param_1 = 0;
    uVar4 = *(undefined8 *)(DAT_014693a0 + 0x130);
                    /* try { // try from 00c52a48 to 00c52a4f has its CatchHandler @ 00c52af4 */
    pvVar3 = operator_new(0x148);
                    /* try { // try from 00c52a54 to 00c52a5b has its CatchHandler @ 00c52ae4 */
    FUN_00c52200(pvVar3,uVar4);
                    /* try { // try from 00c52a60 to 00c52a6f has its CatchHandler @ 00c52ac0 */
    local_50 = pvVar3;
    FUN_00c34ccc(pvVar2,&local_48,&local_50);
    DAT_0146a5a0 = pvVar2;
    if (local_50 != (void *)0x0) {
      operator_delete(local_50);
    }
    local_50 = (void *)0xffffffffffffffff;
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
  }
  return pvVar1 == (void *)0x0;
}

