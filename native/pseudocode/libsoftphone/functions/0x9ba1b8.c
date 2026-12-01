// rea decompile_all
// name: FUN_009ba1b8
// address: 0x9ba1b8
// body: available
// range: 0x9ba1b8-0x9ba38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ba1b8(undefined8 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined **local_d0;
  undefined8 *puStack_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined3 uStack_ac;
  long *local_a8;
  undefined **local_a0;
  undefined8 *puStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined3 uStack_7c;
  undefined ***local_78;
  undefined1 auStack_70 [16];
  undefined *local_60;
  undefined4 local_58;
  
  local_58 = DAT_0141b0c8;
  local_60 = PTR_s_office365_0141b0c0;
  param_1[0x52] = &PTR_LAB_013d0f48;
                    /* try { // try from 009ba200 to 009ba20b has its CatchHandler @ 009ba434 */
  FUN_0121c414(auStack_70,&local_60);
                    /* try { // try from 009ba20c to 009ba217 has its CatchHandler @ 009ba420 */
  FUN_009a67d8(param_1,auStack_70);
  FUN_0121c4d4(auStack_70);
  param_1[0x1f] = param_2;
  *param_1 = &PTR_LAB_013d0e38;
  param_1[0x52] = &PTR_LAB_013d0f00;
                    /* try { // try from 009ba240 to 009ba24b has its CatchHandler @ 009ba40c */
  FUN_009bc84c(param_1 + 0x20,param_2,param_1 + 0x52);
                    /* try { // try from 009ba250 to 009ba257 has its CatchHandler @ 009ba3fc */
  FUN_009c4634(param_1 + 0x2c);
  param_1[0x43] = 0;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  *(undefined8 *)((long)param_1 + 0x1df) = 0;
  *(undefined8 *)((long)param_1 + 0x1d7) = 0;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  *(undefined8 *)((long)param_1 + 0x20f) = 0;
  *(undefined8 *)((long)param_1 + 0x207) = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  local_78 = &local_a0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  *(undefined8 *)((long)param_1 + 0x1af) = 0;
  param_1[0x38] = 0;
  param_1[0x37] = 0;
  local_80 = 0;
  uStack_7c = 0;
  local_a0 = &PTR_LAB_013d0f80;
  local_90 = &LAB_009ba0b8;
  uStack_88 = 0;
                    /* try { // try from 009ba2d4 to 009ba2df has its CatchHandler @ 009ba3b4 */
  puStack_98 = param_1;
  FUN_00c33d94(param_1 + 0x44,&local_a0,*(undefined4 *)(param_1[0x1f] + 0xe0));
  if (local_78 != (undefined ***)0x0) {
                    /* try { // try from 009ba2f0 to 009ba2f7 has its CatchHandler @ 009ba394 */
    (*(code *)(*local_78)[3])(local_78,&local_a0);
    local_78 = (undefined ***)0x0;
  }
  *(undefined4 *)(param_1 + 0x4f) = 0;
  param_1[0x50] = 0;
  *(undefined1 *)((long)param_1 + 0x27c) = 1;
  *(undefined4 *)(param_1 + 0x51) = 0;
  local_b0 = 0;
  uStack_ac = 0;
  local_d0 = &PTR_LAB_013d0f80;
  local_c0 = &LAB_009ba0f8;
  uStack_b8 = 0;
  puStack_c8 = param_1;
  local_a8 = (long *)&local_d0;
                    /* try { // try from 009ba334 to 009ba33f has its CatchHandler @ 009ba398 */
  FUN_009a29c8(param_1[0x1f],param_1,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 009ba350 to 009ba357 has its CatchHandler @ 009ba390 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
  }
  uVar1 = 3;
  if (*(int *)(param_1[0x1f] + 0x78) == 0) {
    uVar1 = 1;
  }
  *(undefined4 *)(param_1 + 0x51) = uVar1;
  return;
}

