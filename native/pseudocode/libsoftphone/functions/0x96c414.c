// rea decompile_all
// name: FUN_0096c414
// address: 0x96c414
// body: available
// range: 0x96c414-0x96c60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096c414(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  void *pvVar1;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  char *local_88;
  undefined4 local_80;
  void *local_78;
  undefined1 auStack_70 [16];
  char *local_60;
  undefined4 local_58;
  char local_54 [4];
  char *local_50;
  undefined4 local_48;
  
  local_50 = "single:";
  local_48 = 7;
  FUN_0121c414(auStack_70,&local_50);
  local_48 = *(undefined4 *)(param_2 + 1);
  local_50 = "";
  if ((char *)*param_2 != (char *)0x0) {
    local_50 = (char *)*param_2;
  }
                    /* try { // try from 0096c478 to 0096c483 has its CatchHandler @ 0096c650 */
  FUN_0121d03c(auStack_70,&local_50);
  local_60 = local_54;
  local_58 = 0;
  local_54[0] = '\0';
  FUN_0121c688(&local_60,auStack_70);
  FUN_0121c4d4(auStack_70);
  local_88 = "";
  if (local_60 != (char *)0x0) {
    local_88 = local_60;
  }
  local_80 = local_58;
                    /* try { // try from 0096c4c4 to 0096c4cf has its CatchHandler @ 0096c644 */
  FUN_0096c0d4(&local_78,&local_88);
  pvVar1 = local_78;
  if (local_78 == (void *)0x0) {
    if ((param_3 & 1) == 0) {
      pvVar1 = (void *)0x0;
    }
    else {
                    /* try { // try from 0096c568 to 0096c56f has its CatchHandler @ 0096c620 */
      pvVar1 = operator_new(0x70);
      local_50 = "";
      if (local_60 != (char *)0x0) {
        local_50 = local_60;
      }
      local_48 = local_58;
                    /* try { // try from 0096c58c to 0096c597 has its CatchHandler @ 0096c610 */
      FUN_0096c9c4(pvVar1,&local_50,0);
      *(int *)((long)pvVar1 + 0x68) = *(int *)((long)pvVar1 + 0x68) + 1;
      local_78 = pvVar1;
                    /* try { // try from 0096c5ac to 0096c5e3 has its CatchHandler @ 0096c634 */
      FUN_0096c664((long)pvVar1 + 0x28,param_2,0);
      if (*(int *)((long)pvVar1 + 100) == 2) {
        (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x68))
                  (*(long **)(DAT_014693a0 + 0x6c0),pvVar1);
      }
    }
  }
  else if ((param_3 & 1) != 0) {
                    /* try { // try from 0096c4dc to 0096c4e7 has its CatchHandler @ 0096c634 */
    FUN_00788c6c(auStack_148,param_2);
                    /* try { // try from 0096c4e8 to 0096c4f7 has its CatchHandler @ 0096c624 */
    FUN_0096c898(pvVar1,auStack_148);
    FUN_006b7208(auStack_98);
    FUN_0121c4d4(auStack_a8);
    FUN_0121c4d4(auStack_b8);
    FUN_0121c4d4(auStack_c8);
    FUN_0121c4d4(auStack_d8);
    FUN_0121c4d4(auStack_e8);
    FUN_0121c4d4(auStack_f8);
    FUN_0121c4d4(auStack_108);
    FUN_0121c4d4(auStack_118);
    FUN_0121c4d4(auStack_128);
    FUN_0121c4d4(auStack_138);
    FUN_0121c4d4(auStack_148);
  }
  *param_1 = pvVar1;
  FUN_0121c4d4(&local_60);
  return;
}

