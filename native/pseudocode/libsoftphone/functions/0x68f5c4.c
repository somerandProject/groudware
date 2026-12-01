// rea decompile_all
// name: FUN_0068f5c4
// address: 0x68f5c4
// body: available
// range: 0x68f5c4-0x68f783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0068f5c4(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *local_90;
  undefined8 local_88;
  undefined1 auStack_80 [8];
  long local_78;
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  FUN_006522f0(&local_90,&DAT_0142b080);
  param_1[0xd] = &DAT_013a97e0;
  param_1[0xe] = local_88;
  param_1[0x10] = local_78;
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_90 = &DAT_013a97e0;
  param_1[0xf] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_80);
  *param_1 = &PTR_LAB_013ae4e8;
  puVar1 = param_1 + 0xd;
  *puVar1 = &PTR_LAB_013ae510;
  param_1[2] = &DAT_0142b3a0;
  param_1[1] = puVar1;
  param_1[3] = puVar1;
  param_1[4] = &DAT_0142b3e8;
  param_1[5] = puVar1;
  param_1[7] = puVar1;
  param_1[6] = &DAT_0142b430;
  param_1[9] = puVar1;
  param_1[0xb] = puVar1;
  param_1[8] = &DAT_0142b478;
  param_1[10] = &DAT_0142b4b8;
  param_1[0xc] = &DAT_0142b4f8;
                    /* try { // try from 0068f6cc to 0068f6df has its CatchHandler @ 0068f7ac */
  FUN_0067d75c(param_1 + 1,param_2);
  FUN_0067d75c(param_1 + 3,param_2 + 0x10);
                    /* try { // try from 0068f6e4 to 0068f6eb has its CatchHandler @ 0068f7a8 */
  FUN_0068eb6c(&local_90,*(undefined4 *)(param_2 + 0x20));
                    /* try { // try from 0068f6ec to 0068f6fb has its CatchHandler @ 0068f798 */
  FUN_00690880(param_1 + 5,&local_90);
  FUN_012c2f94(&local_90,&PTR_PTR_013ae428);
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(auStack_60);
                    /* try { // try from 0068f71c to 0068f72f has its CatchHandler @ 0068f7ac */
  FUN_0065444c(param_1 + 7,*(undefined1 *)(param_2 + 0x24));
  FUN_0065444c(param_1 + 9,*(undefined1 *)(param_2 + 0x25));
                    /* try { // try from 0068f734 to 0068f73b has its CatchHandler @ 0068f794 */
  FUN_0068f284(&local_90,*(undefined4 *)(param_2 + 0x28));
                    /* try { // try from 0068f73c to 0068f74b has its CatchHandler @ 0068f784 */
  FUN_00690aac(param_1 + 0xb,&local_90);
  FUN_012c2f94(&local_90,&PTR_PTR_013ae4a8);
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(auStack_60);
  return;
}

