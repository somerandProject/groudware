// rea decompile_all
// name: FUN_00c8d5fc
// address: 0xc8d5fc
// body: available
// range: 0xc8d5fc-0xc8d763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c8d5fc(void)

{
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  undefined **local_98;
  undefined **local_90;
  undefined8 local_88;
  undefined **local_80;
  long local_78;
  undefined1 auStack_70 [8];
  undefined8 *local_68;
  undefined1 auStack_58 [16];
  long local_48;
  undefined8 *local_40 [2];
  long alStack_30 [2];
  
  FUN_01302cac(&local_48);
  if (DAT_01422110 != 0) {
    local_88 = *(undefined8 *)((long)local_40 + *(long *)(local_48 + -0x18));
    local_78 = *(long *)((long)alStack_30 + *(long *)(local_48 + -0x18));
    if (local_78 != 0) {
      *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
    }
    local_80 = &PTR_FUN_013a97c0;
    local_98 = &PTR_LAB_013a9808;
    local_90 = &PTR_LAB_013a9830;
                    /* try { // try from 00c8d670 to 00c8d67b has its CatchHandler @ 00c8d7b0 */
    FUN_0064bcbc(auStack_70,&local_98);
                    /* try { // try from 00c8d67c to 00c8d68b has its CatchHandler @ 00c8d790 */
    FUN_0064c184(auStack_70,0);
    local_68 = &DAT_013a97e0;
    FUN_0126cb58(auStack_58);
    local_90 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_80);
    local_a0 = 0x1b;
    local_a8 = "FirebaseAnalytics disabled\n";
                    /* try { // try from 00c8d6c4 to 00c8d6cb has its CatchHandler @ 00c8d78c */
    FUN_00c30fe4(&local_a8);
  }
  if (DAT_014223a0 != 0) {
                    /* try { // try from 00c8d6dc to 00c8d6e3 has its CatchHandler @ 00c8d788 */
    FUN_006501fc(auStack_70);
                    /* try { // try from 00c8d6e4 to 00c8d6f3 has its CatchHandler @ 00c8d768 */
    FUN_00650750(auStack_70,0);
    local_68 = &DAT_013a97e0;
    FUN_0126cb58(auStack_58);
    local_b0 = 0x1d;
    local_b8 = "FirebaseCrashlytics disabled\n";
                    /* try { // try from 00c8d71c to 00c8d723 has its CatchHandler @ 00c8d764 */
    FUN_00c30fe4(&local_b8);
  }
                    /* try { // try from 00c8d724 to 00c8d72b has its CatchHandler @ 00c8d7e0 */
  FUN_00c8fb54(auStack_70);
                    /* try { // try from 00c8d72c to 00c8d733 has its CatchHandler @ 00c8d7d0 */
  FUN_00c30d14(auStack_70);
  FUN_0121c4d4(auStack_70);
  local_40[0] = &DAT_013a97e0;
  FUN_0126cb58(alStack_30);
  return;
}

