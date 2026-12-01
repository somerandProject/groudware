// rea decompile_all
// name: FUN_0067c748
// address: 0x67c748
// body: available
// range: 0x67c748-0x67c8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067c748(undefined8 *param_1,long param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined **local_c8;
  undefined8 local_c0;
  undefined1 auStack_b8 [8];
  long local_b0;
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  
  FUN_006522f0(&local_c8,&DAT_014278d8);
  param_1[7] = &DAT_013a97e0;
  param_1[8] = local_c0;
  param_1[10] = local_b0;
  if (local_b0 != 0) {
    *(int *)(local_b0 + 4) = *(int *)(local_b0 + 4) + 1;
  }
  local_c8 = (undefined **)&DAT_013a97e0;
  param_1[9] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_b8);
  local_c8 = &PTR_FUN_013a97c0;
  local_c0 = 0;
  *param_1 = &PTR_LAB_013acf90;
  puVar2 = param_1 + 7;
  *puVar2 = &PTR_LAB_013acfb8;
  FUN_0126cb58(&local_c8);
  *param_1 = &PTR_LAB_013acdb0;
  *puVar2 = &PTR_LAB_013acdd8;
  param_1[1] = puVar2;
  param_1[2] = &DAT_01427928;
  param_1[3] = puVar2;
  param_1[4] = &DAT_01427970;
  param_1[5] = puVar2;
  param_1[6] = &DAT_014279b8;
  if (*(char *)(param_2 + 0xbf) == '\0') {
                    /* try { // try from 0067c840 to 0067c847 has its CatchHandler @ 0067c8d8 */
    FUN_0067bb40(&local_c8,param_2 + 0x20);
                    /* try { // try from 0067c848 to 0067c857 has its CatchHandler @ 0067c8c4 */
    FUN_0067e998(param_1 + 3,&local_c8);
    local_60 = &DAT_013a97e0;
    FUN_0126cb58(auStack_50);
    cVar1 = *(char *)(param_2 + 0x117);
  }
  else {
    cVar1 = *(char *)(param_2 + 0x117);
  }
  if (cVar1 == '\0') {
                    /* try { // try from 0067c870 to 0067c877 has its CatchHandler @ 0067c8c0 */
    FUN_0067c188(&local_c8,param_2 + 0xc0);
                    /* try { // try from 0067c878 to 0067c887 has its CatchHandler @ 0067c8ac */
    FUN_0067ebc4(param_1 + 5,&local_c8);
    local_80 = &DAT_013a97e0;
    FUN_0126cb58(auStack_70);
  }
  return;
}

