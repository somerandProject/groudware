// rea decompile_all
// name: FUN_00984b78
// address: 0x984b78
// body: available
// range: 0x984b78-0x984d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00984b78(undefined8 param_1,long *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  undefined *local_d8;
  undefined4 local_d0;
  undefined4 *local_c8;
  uint local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined1 auStack_a8 [16];
  undefined1 **local_98;
  undefined1 *local_90 [2];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  undefined4 local_68;
  
  local_90[0]._0_4_ = 1;
  local_98 = (undefined1 **)&DAT_002b3202;
  FUN_0121c414(param_1,&local_98);
  local_68 = 4;
  local_70 = (undefined4 *)&DAT_0027ea00;
                    /* try { // try from 00984bd8 to 00984be3 has its CatchHandler @ 00984d40 */
  FUN_0121c414(auStack_a8,&local_70);
  local_98 = &local_80;
                    /* try { // try from 00984bf0 to 00984c03 has its CatchHandler @ 00984d34 */
  FUN_0121c350(local_90,auStack_a8,0,0x7fffffff);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c4d4(auStack_a8);
  if (0 < (int)param_2[1]) {
    lVar2 = 0;
    lVar3 = 0;
    do {
      local_b0 = *(undefined4 *)(local_98 + 1);
      local_b8 = &DAT_002bc31a;
      if ((undefined4 *)*local_98 != (undefined4 *)0x0) {
        local_b8 = (undefined4 *)*local_98;
      }
                    /* try { // try from 00984c68 to 00984c73 has its CatchHandler @ 00984d68 */
      local_98 = local_90;
      FUN_0121d03c(param_1,&local_b8);
                    /* try { // try from 00984c7c to 00984c87 has its CatchHandler @ 00984d64 */
      FUN_00980d2c(&local_70,"a.value LIKE \'%q%%\'",*(undefined8 *)(*param_2 + lVar2));
      puVar1 = local_70;
      if (local_70 == (undefined4 *)0x0) {
        local_c0 = 0;
        puVar1 = &DAT_002bc31a;
      }
      else {
                    /* try { // try from 00984c90 to 00984c9b has its CatchHandler @ 00984d48 */
        local_c0 = __strlen_chk(local_70,0xffffffffffffffff);
        local_c0 = local_c0 & ((int)local_c0 >> 0x1f ^ 0xffffffffU);
      }
                    /* try { // try from 00984cb4 to 00984cbf has its CatchHandler @ 00984d50 */
      local_c8 = puVar1;
      FUN_0121d03c(param_1,&local_c8);
                    /* try { // try from 00984cc4 to 00984cc7 has its CatchHandler @ 00984d4c */
      FUN_00fb00a0(local_70);
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 0x10;
    } while (lVar3 < (int)param_2[1]);
  }
  local_d0 = 1;
  local_d8 = &DAT_002bf2eb;
                    /* try { // try from 00984cf0 to 00984cfb has its CatchHandler @ 00984d30 */
  FUN_0121d03c(param_1,&local_d8);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(local_90);
  return;
}

