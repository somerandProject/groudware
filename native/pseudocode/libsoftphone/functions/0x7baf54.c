// rea decompile_all
// name: FUN_007baf54
// address: 0x7baf54
// body: available
// range: 0x7baf54-0x7bb08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007baf54(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4)

{
  undefined1 auStack_118 [40];
  undefined8 *local_f0;
  undefined1 auStack_e0 [16];
  undefined **local_d0 [7];
  undefined **local_98;
  undefined8 uStack_90;
  undefined **local_88;
  long local_80;
  undefined1 auStack_78 [16];
  undefined **local_68;
  undefined8 uStack_60;
  undefined **local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_68 = &PTR_FUN_013f7730;
  uStack_60 = 0;
  local_58 = &PTR_FUN_013f7730;
  uStack_50 = 0;
  uStack_90 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_80 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  local_98 = (undefined **)&DAT_013a97e0;
  if (local_80 != 0) {
    *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
  }
  local_88 = &PTR_FUN_013a97c0;
                    /* try { // try from 007bafcc to 007bafdf has its CatchHandler @ 007bb0c8 */
  FUN_006baa78(local_d0,&PTR_PTR_013aadc0);
  local_d0[0] = &PTR_LAB_013aad80;
  local_98 = &PTR_LAB_013aada8;
                    /* try { // try from 007baff4 to 007bafff has its CatchHandler @ 007bb0b4 */
  FUN_00686f00(auStack_118,param_4);
                    /* try { // try from 007bb000 to 007bb01b has its CatchHandler @ 007bb098 */
  FUN_007cb2e8(&local_68,auStack_78,local_d0,auStack_118);
  local_f0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_e0);
  local_98 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_88);
                    /* try { // try from 007bb040 to 007bb04b has its CatchHandler @ 007bb08c */
  FUN_0064f3cc((long)param_2 + *(long *)(*param_2 + -0x18),param_1,auStack_78);
  local_48 = 0;
  FUN_0064f074(auStack_78,&local_48,2);
  FUN_0126cb58(&local_58);
  FUN_0126cb58(&local_68);
  return;
}

