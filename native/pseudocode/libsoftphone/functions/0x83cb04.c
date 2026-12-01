// rea decompile_all
// name: FUN_0083cb04
// address: 0x83cb04
// body: available
// range: 0x83cb04-0x83ccc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0083cb04(undefined8 param_1,long *param_2,StatusInfo *param_3,long *param_4,
                 undefined8 param_5)

{
  bool bVar1;
  undefined1 auStack_108 [16];
  undefined **local_f8;
  undefined8 local_f0;
  undefined7 uStack_e8;
  undefined1 local_e1;
  undefined7 uStack_e0;
  bool local_d9;
  undefined **local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  long local_c0;
  StatusInfo aSStack_b8 [8];
  undefined8 *local_b0;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [24];
  undefined **local_78;
  undefined8 local_70;
  undefined **local_68;
  undefined8 uStack_60;
  undefined **local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_70 = 0;
  local_78 = &PTR_FUN_013f7730;
  local_68 = &PTR_FUN_013f7730;
  uStack_60 = 0;
  local_58 = &PTR_FUN_013f7730;
  uStack_50 = 0;
                    /* try { // try from 0083cb48 to 0083cb53 has its CatchHandler @ 0083cd38 */
  cz::acrobits::softphone::chime::data::StatusInfo::StatusInfo(aSStack_b8,param_3);
  local_d0 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_c0 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (local_c0 != 0) {
    *(int *)(local_c0 + 4) = *(int *)(local_c0 + 4) + 1;
  }
  local_f0 = 0;
  uStack_e8 = 0;
  local_e1 = 0;
  uStack_e0 = 0;
  local_c8 = &PTR_FUN_013a97c0;
  local_d8 = &PTR_FUN_013c3198;
  local_f8 = &PTR_FUN_013c3170;
  local_d9 = true;
  bVar1 = *(char *)((long)param_4 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 0083cbcc to 0083cbd7 has its CatchHandler @ 0083ccc8 */
    FUN_0121c350(&local_f0,param_4 + 1,0,0x7fffffff);
  }
  local_d9 = !bVar1;
  local_f8 = &PTR_FUN_013c30f0;
  local_d8 = &PTR_LAB_013c3118;
                    /* try { // try from 0083cbf4 to 0083cc07 has its CatchHandler @ 0083cd08 */
  FUN_0121c350(auStack_108,param_5,0,0x7fffffff);
                    /* try { // try from 0083cc08 to 0083cc27 has its CatchHandler @ 0083ccf4 */
  FUN_00842ad4(&local_78,auStack_90,aSStack_b8,&local_f8,auStack_108);
  FUN_0121c4d4(auStack_108);
  FUN_012c2f94(&local_f8,&PTR_PTR_013c3130);
  local_d8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c8);
  local_b0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a0);
                    /* try { // try from 0083cc74 to 0083cc7f has its CatchHandler @ 0083ccf0 */
  FUN_0064f3cc((long)param_2 + *(long *)(*param_2 + -0x18),param_1,auStack_90);
  local_48 = 0;
  FUN_0064f074(auStack_90,&local_48,3);
  FUN_0126cb58(&local_58);
  FUN_0126cb58(&local_68);
  FUN_0126cb58(&local_78);
  return;
}

