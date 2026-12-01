// rea decompile_all
// name: FUN_00a83860
// address: 0xa83860
// body: available
// range: 0xa83860-0xa839ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a83860(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  lVar2 = param_2[1];
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  if ((int)lVar2 != 0) {
    lVar1 = *param_2;
    lVar2 = (long)(int)lVar2 * 0x28;
    do {
                    /* try { // try from 00a838ac to 00a838b7 has its CatchHandler @ 00a83a30 */
      FUN_00a81dac(&local_60,lVar1);
      local_50 = &DAT_002bc31a;
      if (local_60 != (undefined4 *)0x0) {
        local_50 = local_60;
      }
      local_48 = local_58;
                    /* try { // try from 00a838d0 to 00a838db has its CatchHandler @ 00a83a20 */
      FUN_0121d03c(param_1,&local_50);
      FUN_0121c4d4(&local_60);
      lVar1 = lVar1 + 0x28;
      lVar2 = lVar2 + -0x28;
    } while (lVar2 != 0);
  }
  local_48 = 2;
  local_50 = (undefined4 *)&DAT_00273027;
                    /* try { // try from 00a83904 to 00a8390f has its CatchHandler @ 00a83a10 */
  FUN_0121d03c(param_1,&local_50);
  if ((int)param_2[3] != 0) {
    lVar2 = param_2[2];
    lVar1 = (long)(int)param_2[3] * 0x28;
    do {
                    /* try { // try from 00a83924 to 00a8392f has its CatchHandler @ 00a83a1c */
      FUN_00a81dac(&local_60,lVar2);
      local_50 = &DAT_002bc31a;
      if (local_60 != (undefined4 *)0x0) {
        local_50 = local_60;
      }
      local_48 = local_58;
                    /* try { // try from 00a83948 to 00a83953 has its CatchHandler @ 00a83a18 */
      FUN_0121d03c(param_1,&local_50);
      FUN_0121c4d4(&local_60);
      lVar2 = lVar2 + 0x28;
      lVar1 = lVar1 + -0x28;
    } while (lVar1 != 0);
                    /* try { // try from 00a83968 to 00a8397b has its CatchHandler @ 00a83a14 */
    FUN_0121c350(auStack_80,param_1,0,0x7fffffff);
    local_50 = (undefined4 *)&DAT_00273027;
    local_48 = 2;
                    /* try { // try from 00a83988 to 00a83993 has its CatchHandler @ 00a83a00 */
    FUN_0121d03c(auStack_80,&local_50);
    local_70 = local_64;
    local_68 = 0;
    local_64[0] = 0;
    FUN_0121c688(&local_70,auStack_80);
    FUN_0121c4d4(&local_70);
    FUN_0121c4d4(auStack_80);
  }
  local_48 = (undefined4)param_2[5];
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)param_2[4] != (undefined4 *)0x0) {
    local_50 = (undefined4 *)param_2[4];
  }
                    /* try { // try from 00a839dc to 00a839e7 has its CatchHandler @ 00a83a14 */
  FUN_0121d03c(param_1,&local_50);
  return;
}

