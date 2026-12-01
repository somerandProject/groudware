// rea decompile_all
// name: FUN_0069e4d4
// address: 0x69e4d4
// body: available
// range: 0x69e4d4-0x69e6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0069e4d4(undefined8 *param_1,long param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *local_c8;
  undefined8 local_c0;
  undefined1 auStack_b8 [8];
  long local_b0;
  undefined8 *local_90;
  undefined1 auStack_80 [16];
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  FUN_006522f0(&local_c8,&DAT_0142d3b0);
  param_1[9] = &DAT_013a97e0;
  param_1[10] = local_c0;
  param_1[0xc] = local_b0;
  if (local_b0 != 0) {
    *(int *)(local_b0 + 4) = *(int *)(local_b0 + 4) + 1;
  }
  local_c8 = &DAT_013a97e0;
  param_1[0xb] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_b8);
  *param_1 = &PTR_LAB_013af4a8;
  puVar2 = param_1 + 9;
  *puVar2 = &PTR_LAB_013af4d0;
  param_1[1] = puVar2;
  param_1[2] = &DAT_0142d400;
  param_1[3] = puVar2;
  param_1[5] = puVar2;
  param_1[4] = &DAT_0142d448;
  param_1[7] = puVar2;
  param_1[6] = &DAT_0142d490;
  param_1[8] = &DAT_0142d4d8;
  if (*(char *)(param_2 + 0x3f) == '\0') {
                    /* try { // try from 0069e5e0 to 0069e5e7 has its CatchHandler @ 0069e708 */
    FUN_0069b380(&local_c8,param_2 + 7U & 0xfffffffffffffff8);
                    /* try { // try from 0069e5e8 to 0069e5f7 has its CatchHandler @ 0069e6f4 */
    FUN_0069fb24(param_1 + 1,&local_c8);
    local_70 = &DAT_013a97e0;
    FUN_0126cb58(auStack_60);
    cVar1 = *(char *)(param_2 + 0x6f);
  }
  else {
    cVar1 = *(char *)(param_2 + 0x6f);
  }
  if (cVar1 == '\0') {
                    /* try { // try from 0069e614 to 0069e61b has its CatchHandler @ 0069e6f0 */
    FUN_0069cf74(&local_c8,param_2 + 0x47U & 0xfffffffffffffff8);
                    /* try { // try from 0069e61c to 0069e62b has its CatchHandler @ 0069e6dc */
    FUN_0069fd50(param_1 + 3,&local_c8);
    local_90 = &DAT_013a97e0;
    FUN_0126cb58(auStack_80);
    cVar1 = *(char *)(param_2 + 0xaf);
  }
  else {
    cVar1 = *(char *)(param_2 + 0xaf);
  }
  if (cVar1 == '\0') {
                    /* try { // try from 0069e648 to 0069e64f has its CatchHandler @ 0069e6d8 */
    FUN_0069b380(&local_c8,param_2 + 0x77U & 0xfffffffffffffff8);
                    /* try { // try from 0069e650 to 0069e65f has its CatchHandler @ 0069e6cc */
    FUN_0069fb24(param_1 + 5,&local_c8);
    local_70 = &DAT_013a97e0;
    FUN_0126cb58(auStack_60);
    cVar1 = *(char *)(param_2 + 0xdf);
  }
  else {
    cVar1 = *(char *)(param_2 + 0xdf);
  }
  if (cVar1 == '\0') {
                    /* try { // try from 0069e67c to 0069e683 has its CatchHandler @ 0069e6c8 */
    FUN_0069cf74(&local_c8,param_2 + 0xb7U & 0xfffffffffffffff8);
                    /* try { // try from 0069e684 to 0069e693 has its CatchHandler @ 0069e6bc */
    FUN_0069fd50(param_1 + 7,&local_c8);
    local_90 = &DAT_013a97e0;
    FUN_0126cb58(auStack_80);
  }
  return;
}

