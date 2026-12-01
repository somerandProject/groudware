// rea decompile_all
// name: FUN_010bba50
// address: 0x10bba50
// body: available
// range: 0x10bba50-0x10bbbbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010bba50(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 local_90;
  undefined8 uStack_88;
  ulong local_80;
  int local_78;
  int local_70 [12];
  ulong local_40;
  int local_38;
  
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  if (((((*(short *)(param_2 + 0x14) == 0) && (*(short *)(param_2 + 0x16) == 0)) &&
       (*(short *)(param_2 + 0x18) == 0)) &&
      ((*(short *)(param_2 + 0x1a) == 0 && (*(short *)(param_2 + 0x1c) == 0)))) &&
     ((*(short *)(param_2 + 0x1e) == 0 &&
      ((*(short *)(param_2 + 0x20) == 0 && (*(short *)(param_2 + 0x22) == 0)))))) {
    if (*(int *)(param_2 + 0x10) == 0) {
      uStack_88 = param_3[1];
      local_90 = *param_3;
                    /* try { // try from 010bbbac to 010bbbb7 has its CatchHandler @ 010bbbc8 */
      FUN_0121cc9c(param_1,&local_90);
    }
    else {
                    /* try { // try from 010bbb0c to 010bbb1b has its CatchHandler @ 010bbbc0 */
      FUN_010ba958(local_70,(int *)(param_2 + 0x10));
      local_80 = (ulong)local_70 | 4;
      local_78 = local_70[0] + -1;
                    /* try { // try from 010bbb30 to 010bbb3b has its CatchHandler @ 010bbbbc */
      FUN_0121cc9c(param_1,&local_80);
    }
  }
  else {
                    /* try { // try from 010bbb40 to 010bbb4f has its CatchHandler @ 010bbbc8 */
    uVar1 = FUN_0121cec8(param_1,0x5b,1);
                    /* try { // try from 010bbb54 to 010bbb63 has its CatchHandler @ 010bbbc4 */
    FUN_010bae70(local_70,(short *)(param_2 + 0x14));
    local_40 = (ulong)local_70 | 4;
    local_38 = local_70[0] + -1;
                    /* try { // try from 010bbb78 to 010bbb8f has its CatchHandler @ 010bbbcc */
    uVar1 = FUN_0121d03c(uVar1,&local_40);
    FUN_0121d138(uVar1,0x5d,1);
  }
  return;
}

