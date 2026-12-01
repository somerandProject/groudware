// rea decompile_all
// name: FUN_00cb5594
// address: 0xcb5594
// body: available
// range: 0xcb5594-0xcb566f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cb5594(long param_1,undefined8 *param_2)

{
  undefined ***pppuVar1;
  undefined8 uVar2;
  undefined **local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined7 local_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  undefined ***local_28;
  
  if (*(int *)(param_1 + 0xc) == 3 || *(int *)(param_1 + 0xc) == 0) {
    uStack_48 = *param_2;
    local_40 = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    pppuVar1 = *(undefined ****)(param_1 + 0x108);
    local_38 = 0;
    uStack_31 = 0;
    uStack_30 = 0;
    local_50 = &PTR_LAB_013e3be0;
    local_28 = &local_50;
    if (pppuVar1 == &local_50) {
      if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00cb5628 to 00cb562f has its CatchHandler @ 00cb5670 */
        (*(code *)(*pppuVar1)[3])(pppuVar1,&local_50);
      }
    }
    else {
      if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00cb5604 to 00cb560b has its CatchHandler @ 00cb5674 */
        (*(code *)(*pppuVar1)[3])(pppuVar1,param_1 + 0xe0);
        *(undefined8 *)(param_1 + 0x108) = 0;
        if (local_28 == (undefined ***)0x0) {
          return;
        }
      }
                    /* try { // try from 00cb5640 to 00cb5647 has its CatchHandler @ 00cb5674 */
      uVar2 = (*(code *)(*local_28)[2])(local_28,param_1 + 0xe0);
      *(undefined8 *)(param_1 + 0x108) = uVar2;
    }
  }
  return;
}

