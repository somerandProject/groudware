// rea decompile_all
// name: FUN_00984960
// address: 0x984960
// body: available
// range: 0x984960-0x984b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00984960(undefined8 param_1,long *param_2)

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
                    /* try { // try from 009849c0 to 009849cb has its CatchHandler @ 00984b28 */
  FUN_0121c414(auStack_a8,&local_70);
  local_98 = &local_80;
                    /* try { // try from 009849d8 to 009849eb has its CatchHandler @ 00984b1c */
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
                    /* try { // try from 00984a50 to 00984a5b has its CatchHandler @ 00984b50 */
      local_98 = local_90;
      FUN_0121d03c(param_1,&local_b8);
                    /* try { // try from 00984a64 to 00984a6f has its CatchHandler @ 00984b4c */
      FUN_00980d2c(&local_70,"a.value=\'%q\'",*(undefined8 *)(*param_2 + lVar2));
      puVar1 = local_70;
      if (local_70 == (undefined4 *)0x0) {
        local_c0 = 0;
        puVar1 = &DAT_002bc31a;
      }
      else {
                    /* try { // try from 00984a78 to 00984a83 has its CatchHandler @ 00984b30 */
        local_c0 = __strlen_chk(local_70,0xffffffffffffffff);
        local_c0 = local_c0 & ((int)local_c0 >> 0x1f ^ 0xffffffffU);
      }
                    /* try { // try from 00984a9c to 00984aa7 has its CatchHandler @ 00984b38 */
      local_c8 = puVar1;
      FUN_0121d03c(param_1,&local_c8);
                    /* try { // try from 00984aac to 00984aaf has its CatchHandler @ 00984b34 */
      FUN_00fb00a0(local_70);
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 0x10;
    } while (lVar3 < (int)param_2[1]);
  }
  local_d0 = 1;
  local_d8 = &DAT_002bf2eb;
                    /* try { // try from 00984ad8 to 00984ae3 has its CatchHandler @ 00984b18 */
  FUN_0121d03c(param_1,&local_d8);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(local_90);
  return;
}

