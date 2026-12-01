// rea decompile_all
// name: FUN_009612f0
// address: 0x9612f0
// body: available
// range: 0x9612f0-0x961457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009612f0(undefined8 *param_1,int *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  int local_48;
  
  iVar2 = *param_2;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar2 == 1) {
    local_48 = param_2[4];
    local_50 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 2) != (undefined4 *)0x0) {
      local_50 = *(undefined4 **)(param_2 + 2);
    }
                    /* try { // try from 009613d4 to 009613df has its CatchHandler @ 0096145c */
    FUN_0121c414(auStack_60,&local_50);
    local_50 = &DAT_002bc31a;
    local_48 = 0;
                    /* try { // try from 009613e8 to 009613f3 has its CatchHandler @ 00961458 */
    uVar3 = FUN_0090e480(param_1,&local_50);
    FUN_0121cd54(uVar3,auStack_60,0,0x7fffffff);
    FUN_0121c4d4(auStack_60);
  }
  else if (iVar2 == 3) {
    if (param_2[4] != 0) {
      lVar4 = (long)param_2[4] * 0x28;
      puVar5 = (undefined8 *)(*(long *)(param_2 + 2) + 0x18);
      do {
        puVar1 = puVar5;
        if (*(int *)(puVar5 + -1) != 1) {
          puVar1 = &DAT_0148bc10;
        }
        local_48 = *(int *)(puVar1 + 1);
        local_50 = &DAT_002bc31a;
        if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
          local_50 = (undefined4 *)*puVar1;
        }
                    /* try { // try from 00961374 to 0096137f has its CatchHandler @ 00961474 */
        FUN_0121c414(auStack_60,&local_50);
                    /* try { // try from 00961384 to 0096138b has its CatchHandler @ 00961464 */
        uVar3 = FUN_00696880(param_1,puVar5 + -3);
        FUN_0121cd54(uVar3,auStack_60,0,0x7fffffff);
        FUN_0121c4d4(auStack_60);
        lVar4 = lVar4 + -0x28;
        puVar5 = puVar5 + 5;
      } while (lVar4 != 0);
    }
  }
  else {
    local_48 = 0;
    local_50 = &DAT_002bc31a;
                    /* try { // try from 00961420 to 0096143f has its CatchHandler @ 00961460 */
    uVar3 = FUN_0090e480(param_1,&local_50);
    FUN_0121cbc8(uVar3,&DAT_0145a050,0,0x7fffffff);
  }
  return;
}

