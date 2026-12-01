// rea decompile_all
// name: FUN_012cc9dc
// address: 0x12cc9dc
// body: available
// range: 0x12cc9dc-0x12cca9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_012cc9dc(undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  size_t __n;
  void *local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  char *local_30;
  undefined8 uStack_28;
  
  uStack_28 = param_1[1];
  local_30 = (char *)*param_1;
  local_50 = (void *)0x0;
  local_48 = 0;
                    /* try { // try from 012cc9f8 to 012cca03 has its CatchHandler @ 012ccaa0 */
  FUN_01237bd0(&local_50,&local_30);
                    /* try { // try from 012cca04 to 012cca67 has its CatchHandler @ 012ccaa4 */
  lVar2 = FUN_012e19c8(1);
  lVar2 = (**(code **)(**(long **)(lVar2 + 8) + 0x518))
                    (*(long **)(lVar2 + 8),local_50,(int)local_48 >> 1);
  local_38 = 0x1b00000038;
  local_40 = "/builds/master/acrobits/ali/src/JNI/java/lang/String.cpp";
  if (lVar2 == 0) {
    uStack_28 = CONCAT44(uStack_28._4_4_,0x30);
    local_30 = "Failed to create new Java string: out of memory?";
    FUN_0126c8c4(&local_30,&local_40);
  }
  uVar1 = local_48._4_4_;
  __n = (size_t)(int)local_48._4_4_;
  local_48 = (ulong)local_48._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_50,0,__n);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return lVar2;
}

