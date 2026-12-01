// rea decompile_all
// name: FUN_00c84ee8
// address: 0xc84ee8
// body: available
// range: 0xc84ee8-0xc8508b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c84ee8(undefined8 *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  char *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  undefined4 *local_78;
  undefined4 local_70;
  undefined1 *local_68;
  undefined4 local_60;
  undefined1 local_5c [4];
  undefined4 *local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  local_68 = local_5c;
  local_58 = (undefined4 *)0x0;
  local_60 = 0;
  local_5c[0] = 0;
  local_88 = "DELETE FROM CalendarAttendees WHERE eventId = \'%{}\';";
  local_80 = 0x34;
                    /* try { // try from 00c84f38 to 00c84f43 has its CatchHandler @ 00c850a8 */
  FUN_00652d10(&local_50,&local_88,param_3 + 8);
  local_78 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_78 = local_50;
  }
  local_70 = local_48;
                    /* try { // try from 00c84f64 to 00c84f6f has its CatchHandler @ 00c85098 */
  FUN_0121d03c(&local_68,&local_78);
  uVar2 = FUN_0121c4d4(&local_50);
  if (*(int *)(param_3 + 0x70) != 0) {
    lVar3 = *(long *)(param_3 + 0x68);
    lVar5 = (long)*(int *)(param_3 + 0x70) * 0x38;
    do {
      if ((*(int *)(lVar3 + 0x10) == 0) || (*(int *)(lVar3 + 0x20) == 0)) {
        local_c8 = 
        "Source::CalendarSqlStorage::updateCalendarAttendees, ERROR - invalid attendee!\n";
        local_c0 = 0x4f;
                    /* try { // try from 00c84fa4 to 00c84fab has its CatchHandler @ 00c850bc */
        uVar2 = FUN_00c30fe4(&local_c8);
      }
      else {
                    /* try { // try from 00c84fc8 to 00c84ff7 has its CatchHandler @ 00c850c0 */
        FUN_00c86628(&local_a8,uVar2,lVar3);
        local_48 = local_a0;
        local_50 = local_a8;
        local_a8 = (undefined4 *)0x0;
        local_a0 = 0;
        FUN_0121c414(&local_98,&local_50);
        local_b8 = &DAT_002bc31a;
        if (local_98 != (undefined4 *)0x0) {
          local_b8 = local_98;
        }
        local_b0 = local_90;
                    /* try { // try from 00c85010 to 00c8501b has its CatchHandler @ 00c850ac */
        FUN_0121d03c(&local_68,&local_b8);
        uVar2 = FUN_0121c4d4(&local_98);
      }
      lVar3 = lVar3 + 0x38;
      lVar5 = lVar5 + -0x38;
    } while (lVar5 != 0);
  }
                    /* try { // try from 00c8502c to 00c85033 has its CatchHandler @ 00c85094 */
  FUN_00980e08(&local_58,local_68);
  puVar4 = local_58;
  if (local_58 == (undefined4 *)0x0) {
    uVar1 = 0;
    puVar4 = &DAT_002bc31a;
  }
  else {
                    /* try { // try from 00c8503c to 00c85047 has its CatchHandler @ 00c8508c */
    uVar1 = __strlen_chk(local_58,0xffffffffffffffff);
    uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  }
  *param_1 = puVar4;
  *(uint *)(param_1 + 1) = uVar1;
  FUN_0121c4d4(&local_68);
                    /* try { // try from 00c85070 to 00c85073 has its CatchHandler @ 00c85090 */
  FUN_00fb00a0(local_58);
  return;
}

