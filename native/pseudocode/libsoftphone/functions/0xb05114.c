// rea decompile_all
// name: FUN_00b05114
// address: 0xb05114
// body: available
// range: 0xb05114-0xb053bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b05114(undefined8 param_1,undefined8 param_2)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  char *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  int local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined4 *local_88;
  int local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_48;
  
  FUN_0121c350(auStack_60,param_2,0,0x7fffffff);
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  local_68 = (long *)0x0;
  local_48 = 1;
  local_50 = (undefined4 *)&DAT_00271aca;
                    /* try { // try from 00b05164 to 00b0516f has its CatchHandler @ 00b053d8 */
  FUN_0121c414(&local_88,&local_50);
  local_98 = local_8c;
  local_a8 = &DAT_002bc31a;
  if (local_88 != (undefined4 *)0x0) {
    local_a8 = local_88;
  }
  local_90 = 0;
  local_8c[0] = 0;
  local_a0 = local_80;
  iVar2 = FUN_0121d6f4(auStack_60,&local_a8,0);
  if (iVar2 != 0x7fffffff) {
    do {
                    /* try { // try from 00b05248 to 00b0525b has its CatchHandler @ 00b05404 */
      FUN_0121c350(&local_50,auStack_60,0,iVar2);
      FUN_0121cd54(&local_98,&local_50,0,0x7fffffff);
      FUN_0121c4d4(&local_50);
      plVar1 = local_70;
      if (local_70 == local_68) {
                    /* try { // try from 00b051f4 to 00b051ff has its CatchHandler @ 00b053e0 */
        FUN_00b05824(&local_78,&local_98);
      }
      else {
                    /* try { // try from 00b05284 to 00b05297 has its CatchHandler @ 00b053e8 */
        FUN_0121c350(local_70,&local_98,0,0x7fffffff);
        local_70 = plVar1 + 2;
      }
      FUN_0121d9a4(auStack_60,0,local_80 + iVar2);
      local_a8 = &DAT_002bc31a;
      if (local_88 != (undefined4 *)0x0) {
        local_a8 = local_88;
      }
      local_a0 = local_80;
      iVar2 = FUN_0121d6f4(auStack_60,&local_a8,0);
    } while (iVar2 != 0x7fffffff);
  }
  plVar1 = local_70;
  if (local_70 == local_68) {
                    /* try { // try from 00b052a4 to 00b052af has its CatchHandler @ 00b053bc */
    FUN_00b05824(&local_78,auStack_60);
  }
  else {
                    /* try { // try from 00b051c8 to 00b051db has its CatchHandler @ 00b053c0 */
    FUN_0121c350(local_70,auStack_60,0,0x7fffffff);
    local_70 = plVar1 + 2;
  }
  local_50 = &DAT_002bc31a;
  local_48 = 0;
                    /* try { // try from 00b052b8 to 00b052c3 has its CatchHandler @ 00b053d4 */
  FUN_0121c414(param_1,&local_50);
  plVar1 = local_70;
  if (local_70 != local_78) {
    do {
      plVar3 = plVar1 + -2;
      local_b0 = (undefined4)plVar1[-1];
      local_b8 = &DAT_002bc31a;
      if ((undefined4 *)*plVar3 != (undefined4 *)0x0) {
        local_b8 = (undefined4 *)*plVar3;
      }
                    /* try { // try from 00b052f0 to 00b052fb has its CatchHandler @ 00b053f4 */
      FUN_0121d03c(param_1,&local_b8);
      if (plVar3 == local_78) break;
      local_c8 = &DAT_00271aca;
      local_c0 = 1;
                    /* try { // try from 00b05310 to 00b0531b has its CatchHandler @ 00b053e4 */
      FUN_0121d03c(param_1,&local_c8);
      plVar1 = plVar3;
    } while (plVar3 != local_78);
  }
  local_d0 = 0x11;
  local_d8 = ":/oauth2/callback";
                    /* try { // try from 00b05344 to 00b0534f has its CatchHandler @ 00b053d0 */
  FUN_0121d03c(param_1,&local_d8);
  FUN_0121c4d4(&local_98);
  FUN_0121c4d4(&local_88);
  plVar3 = local_78;
  plVar1 = local_70;
  if (local_78 != (long *)0x0) {
    for (; plVar1 != plVar3; plVar1 = plVar1 + -2) {
      FUN_0121c4d4(plVar1 + -2);
    }
    local_70 = plVar3;
    operator_delete(local_78);
  }
  FUN_0121c4d4(auStack_60);
  return;
}

