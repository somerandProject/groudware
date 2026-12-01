// rea decompile_all
// name: FUN_0098b1c8
// address: 0x98b1c8
// body: available
// range: 0x98b1c8-0x98b31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098b1c8(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined *local_c8;
  undefined4 local_c0;
  undefined8 *local_a8;
  int local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined1 auStack_88 [16];
  undefined1 **local_78;
  undefined1 *apuStack_70 [2];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  
  *(undefined4 *)(param_1 + 1) = 0;
  local_c8 = &DAT_0028a274;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  local_c0 = 1;
                    /* try { // try from 0098b210 to 0098b21b has its CatchHandler @ 0098b32c */
  FUN_0121c414(auStack_88,&local_c8);
  local_78 = &local_60;
                    /* try { // try from 0098b22c to 0098b23f has its CatchHandler @ 0098b320 */
  FUN_0121c350(apuStack_70,auStack_88,0,0x7fffffff);
  local_60 = local_54;
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c4d4(auStack_88);
  if (0 < (int)param_2[1]) {
    lVar2 = 0;
    puVar3 = (undefined8 *)((ulong)&local_c8 | 4);
    do {
      local_90 = *(undefined4 *)(local_78 + 1);
      local_98 = &DAT_002bc31a;
      if ((undefined4 *)*local_78 != (undefined4 *)0x0) {
        local_98 = (undefined4 *)*local_78;
      }
                    /* try { // try from 0098b29c to 0098b2a7 has its CatchHandler @ 0098b33c */
      local_78 = apuStack_70;
      FUN_0121d03c(param_1,&local_98);
      uVar1 = *(undefined8 *)(*param_2 + lVar2 * 8);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((long)puVar3 + 0xe) = 0;
      local_c8 = (undefined *)CONCAT44(local_c8._4_4_,1);
                    /* try { // try from 0098b2bc to 0098b2c3 has its CatchHandler @ 0098b338 */
      FUN_0104fb8c(&local_c8,uVar1);
      local_a0 = (int)local_c8 + -1;
                    /* try { // try from 0098b2d4 to 0098b2df has its CatchHandler @ 0098b334 */
      local_a8 = puVar3;
      FUN_0121d03c(param_1,&local_a8);
      lVar2 = lVar2 + 1;
    } while (lVar2 < (int)param_2[1]);
  }
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(apuStack_70);
  return;
}

