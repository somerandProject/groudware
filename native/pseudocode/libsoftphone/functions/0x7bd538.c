// rea decompile_all
// name: FUN_007bd538
// address: 0x7bd538
// body: available
// range: 0x7bd538-0x7bd643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007bd538(undefined8 param_1,long *param_2,long param_3,undefined8 param_4)

{
  bool bVar1;
  undefined1 auStack_c0 [40];
  undefined8 *local_98;
  undefined1 auStack_88 [16];
  undefined8 local_78;
  undefined7 uStack_70;
  undefined1 local_69;
  undefined7 uStack_68;
  bool local_61;
  undefined1 auStack_60 [16];
  undefined **local_50;
  undefined8 uStack_48;
  undefined **local_40;
  undefined8 uStack_38;
  undefined8 local_18;
  
  local_78 = 0;
  uStack_70 = 0;
  local_69 = 0;
  uStack_68 = 0;
  local_61 = true;
  local_50 = &PTR_FUN_013f7730;
  uStack_48 = 0;
  local_40 = &PTR_FUN_013f7730;
  uStack_38 = 0;
  bVar1 = *(char *)(param_3 + 0x17) == '\0';
  if (bVar1) {
                    /* try { // try from 007bd58c to 007bd59b has its CatchHandler @ 007bd644 */
    FUN_0121c350(&local_78,param_3 + 7U & 0xfffffffffffffff8,0,0x7fffffff);
  }
                    /* try { // try from 007bd5a0 to 007bd5ab has its CatchHandler @ 007bd678 */
  local_61 = !bVar1;
  FUN_00683e6c(auStack_c0,param_4);
                    /* try { // try from 007bd5ac to 007bd5c3 has its CatchHandler @ 007bd654 */
  FUN_007cbbe0(&local_50,auStack_60,&local_78,auStack_c0);
  local_98 = &DAT_013a97e0;
  FUN_0126cb58(auStack_88);
  if (local_61 == false) {
    FUN_0121c4d4(&local_78);
    local_61 = true;
  }
                    /* try { // try from 007bd5fc to 007bd607 has its CatchHandler @ 007bd648 */
  FUN_0064f3cc((long)param_2 + *(long *)(*param_2 + -0x18),param_1,auStack_60);
  local_18 = 0;
  FUN_0064f074(auStack_60,&local_18,2);
  FUN_0126cb58(&local_40);
  FUN_0126cb58(&local_50);
  return;
}

