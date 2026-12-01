// rea decompile_all
// name: FUN_00c6d6ec
// address: 0xc6d6ec
// body: available
// range: 0xc6d6ec-0xc6d77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c6d6ec(long *param_1)

{
  undefined **local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined7 uStack_80;
  undefined1 local_79;
  undefined7 uStack_78;
  undefined ***local_70;
  undefined1 auStack_68 [40];
  undefined8 *local_40;
  undefined1 auStack_30 [16];
  
  local_70 = &local_98;
  local_88 = 0;
  uStack_80 = 0;
  local_79 = 0;
  uStack_78 = 0;
  local_98 = &PTR_LAB_013e1de0;
  uStack_90 = 0;
                    /* try { // try from 00c6d71c to 00c6d727 has its CatchHandler @ 00c6d7a4 */
  FUN_007358fc(auStack_68,&local_98);
                    /* try { // try from 00c6d730 to 00c6d73f has its CatchHandler @ 00c6d784 */
  (**(code **)(*param_1 + 0x428))(param_1,auStack_68);
  local_40 = &DAT_013a97e0;
  FUN_0126cb58(auStack_30);
  if (local_70 != (undefined ***)0x0) {
                    /* try { // try from 00c6d764 to 00c6d76b has its CatchHandler @ 00c6d780 */
    (*(code *)(*local_70)[3])(local_70,&local_98);
  }
  return;
}

