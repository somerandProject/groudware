// rea decompile_all
// name: FUN_00b9864c
// address: 0xb9864c
// body: available
// range: 0xb9864c-0xb986fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b9864c(long param_1)

{
  undefined8 uVar1;
  undefined **local_50;
  long local_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  long *local_28;
  
  if (*(long *)(param_1 + 0x1e0) == 0) {
    local_50 = (undefined **)0x278fa1;
    local_48 = CONCAT44(local_48._4_4_,0x28);
    FUN_00c30fe4(&local_50);
    uVar1 = FUN_01237360();
    uStack_2c = 0;
    uStack_30 = 0;
    *(undefined8 *)(param_1 + 0x1d8) = uVar1;
    local_50 = &PTR_LAB_013db120;
    local_40 = &LAB_00b98f44;
    uStack_38 = 0;
    local_48 = param_1;
    local_28 = (long *)&local_50;
                    /* try { // try from 00b986b4 to 00b986cb has its CatchHandler @ 00b98700 */
    uVar1 = FUN_00904750(&local_50,10,2,param_1,0);
    if (local_28 != (long *)0x0) {
                    /* try { // try from 00b986e0 to 00b986e7 has its CatchHandler @ 00b986fc */
      (**(code **)(*local_28 + 0x18))(local_28,&local_50);
    }
    *(undefined8 *)(param_1 + 0x1e0) = uVar1;
  }
  return;
}

