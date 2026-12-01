// rea decompile_all
// name: FUN_00733854
// address: 0x733854
// body: available
// range: 0x733854-0x733a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00733854(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_a0 [16];
  uint *local_90;
  undefined4 local_88;
  uint uStack_84;
  undefined1 auStack_80 [8];
  long local_78;
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  FUN_006522f0(&local_90,&DAT_0143ce10);
  param_1[0xb] = &DAT_013a97e0;
  param_1[0xc] = CONCAT44(uStack_84,local_88);
  param_1[0xe] = local_78;
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_90 = (uint *)&DAT_013a97e0;
  param_1[0xd] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_80);
  *param_1 = &PTR_LAB_013b85f8;
  puVar2 = param_1 + 0xb;
  *puVar2 = &PTR_LAB_013b8620;
  param_1[1] = puVar2;
  param_1[2] = &DAT_0143ce60;
  param_1[3] = puVar2;
  param_1[5] = puVar2;
  param_1[4] = &DAT_0143cea0;
  param_1[7] = puVar2;
  param_1[9] = puVar2;
  param_1[6] = &DAT_0143cee8;
  param_1[8] = &DAT_0143cf30;
  param_1[10] = &DAT_0143cf78;
                    /* try { // try from 0073394c to 0073394f has its CatchHandler @ 00733a74 */
  FUN_0068b624(param_1 + 1,*param_2);
                    /* try { // try from 00733954 to 0073395b has its CatchHandler @ 00733a6c */
  FUN_00733470(&local_90,*(undefined4 *)(param_2 + 1));
                    /* try { // try from 0073395c to 0073396b has its CatchHandler @ 00733a5c */
  FUN_00733c48(param_1 + 3,&local_90);
  FUN_012c2f94(&local_90,&PTR_PTR_013b85b8);
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(auStack_60);
  local_90 = &uStack_84;
  local_88 = 0;
  uStack_84 = uStack_84 & 0xffffff00;
                    /* try { // try from 0073399c to 007339b7 has its CatchHandler @ 00733a80 */
  uVar1 = FUN_010a5300(param_2 + 2,&local_90);
  FUN_0121c350(auStack_a0,uVar1,0,0x7fffffff);
  FUN_0121c4d4(&local_90);
                    /* try { // try from 007339c4 to 007339cf has its CatchHandler @ 00733a50 */
  FUN_0067d75c(param_1 + 5,auStack_a0);
  FUN_0121c4d4(auStack_a0);
  local_90 = &uStack_84;
  local_88 = 0;
  uStack_84 = uStack_84 & 0xffffff00;
                    /* try { // try from 007339ec to 00733a07 has its CatchHandler @ 00733a7c */
  uVar1 = FUN_010a5300(param_2 + 9,&local_90);
  FUN_0121c350(auStack_a0,uVar1,0,0x7fffffff);
  FUN_0121c4d4(&local_90);
                    /* try { // try from 00733a10 to 00733a1b has its CatchHandler @ 00733a4c */
  FUN_0067d75c(param_1 + 7,auStack_a0);
  FUN_0121c4d4(auStack_a0);
                    /* try { // try from 00733a28 to 00733a2f has its CatchHandler @ 00733a74 */
  FUN_0067d75c(param_1 + 9,param_2 + 0x10);
  return;
}

