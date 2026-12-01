// rea decompile_all
// name: FUN_00a96d70
// address: 0xa96d70
// body: available
// range: 0xa96d70-0xa96f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a96d70(undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013d5af8;
                    /* try { // try from 00a96dc4 to 00a96dd3 has its CatchHandler @ 00a96f78 */
  FUN_0121c350(param_1 + 7,param_3 + 0x88,0,0x7fffffff);
                    /* try { // try from 00a96ddc to 00a96deb has its CatchHandler @ 00a96f68 */
  FUN_0121c350(param_1 + 9,param_3 + 0x98,0,0x7fffffff);
  local_78 = 0;
  local_80 = &DAT_002bc31a;
                    /* try { // try from 00a96e00 to 00a96e0b has its CatchHandler @ 00a96f58 */
  FUN_010bbbe0(auStack_70,param_3 + 0xa8,&local_80);
  puVar1 = param_1 + 0xb;
  *(undefined1 *)((long)param_1 + 100) = 0;
  param_1[0xb] = (undefined1 *)((long)param_1 + 100);
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_0121c688(puVar1,auStack_70);
  FUN_0121c4d4(auStack_70);
                    /* try { // try from 00a96e3c to 00a96e4b has its CatchHandler @ 00a96f48 */
  FUN_0121c350(param_1 + 0xd,param_3 + 0x58,0,0x7fffffff);
  param_1[0x10] = 0;
  param_1[0xf] = param_2;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((long)param_1 + 0x94) = 0;
  param_1[0x11] = (undefined1 *)((long)param_1 + 0x94);
  *(undefined1 *)((long)param_1 + 0xa4) = 0;
  param_1[0x13] = (undefined1 *)((long)param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  iVar2 = FUN_0121df94(puVar1,0x2e,0x7fffffff);
  if (iVar2 - 1U < 0x7ffffffe) {
    iVar2 = FUN_0121df94(puVar1,0x2e);
  }
  if (iVar2 != 0x7fffffff) {
                    /* try { // try from 00a96ec8 to 00a96ed7 has its CatchHandler @ 00a96f14 */
    FUN_0121c350(auStack_70,puVar1,iVar2 + 1,0x7fffffff);
    FUN_0121cd54(puVar1,auStack_70,0,0x7fffffff);
    FUN_0121c4d4(auStack_70);
  }
  return;
}

