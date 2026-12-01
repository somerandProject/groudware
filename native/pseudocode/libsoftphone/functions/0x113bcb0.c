// rea decompile_all
// name: FUN_0113bcb0
// address: 0x113bcb0
// body: available
// range: 0x113bcb0-0x113be6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0113bcb0(undefined8 *param_1,long param_2)

{
  short sVar1;
  undefined8 *puVar2;
  int local_80 [4];
  undefined2 uStack_6e;
  undefined6 uStack_6c;
  ulong local_50;
  int local_48;
  
  param_1[3] = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  puVar2 = param_1 + 2;
  *puVar2 = (undefined1 *)((long)param_1 + 0x1c);
  sVar1 = *(short *)(param_2 + 0x14);
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  param_1[5] = 0;
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
  if (((((sVar1 == 0) && (*(short *)(param_2 + 0x16) == 0)) && (*(short *)(param_2 + 0x18) == 0)) &&
      ((*(short *)(param_2 + 0x1a) == 0 && (*(short *)(param_2 + 0x1c) == 0)))) &&
     ((*(short *)(param_2 + 0x1e) == 0 &&
      ((*(short *)(param_2 + 0x20) == 0 && (*(short *)(param_2 + 0x22) == 0)))))) {
    if (*(int *)(param_2 + 0x10) == 0) {
                    /* try { // try from 0113be54 to 0113be67 has its CatchHandler @ 0113be6c */
      FUN_0121cbc8(puVar2,param_2,0,0x7fffffff);
    }
    else {
                    /* try { // try from 0113bd9c to 0113bda7 has its CatchHandler @ 0113be74 */
      FUN_010ba958(local_80);
      local_50 = (ulong)local_80 | 4;
      local_48 = local_80[0] + -1;
                    /* try { // try from 0113bdbc to 0113bdc7 has its CatchHandler @ 0113be70 */
      FUN_0121cc9c(puVar2,&local_50);
    }
  }
  else {
                    /* try { // try from 0113bdcc to 0113bdd7 has its CatchHandler @ 0113be7c */
    FUN_010bae70(local_80);
    local_50 = (ulong)local_80 | 4;
    local_48 = local_80[0] + -1;
                    /* try { // try from 0113bdec to 0113bdf7 has its CatchHandler @ 0113be78 */
    FUN_0121cc9c(puVar2,&local_50);
  }
  stack0xffffffffffffff8c = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  uStack_6e = 0;
  uStack_6c = 0;
  local_80[0] = 1;
                    /* try { // try from 0113be14 to 0113be1b has its CatchHandler @ 0113be84 */
  FUN_0104f968(local_80,*(undefined2 *)(param_2 + 0x24));
  local_50 = (ulong)local_80 | 4;
  local_48 = local_80[0] + -1;
                    /* try { // try from 0113be30 to 0113be3b has its CatchHandler @ 0113be80 */
  FUN_0121cc9c(param_1 + 4,&local_50);
  return;
}

