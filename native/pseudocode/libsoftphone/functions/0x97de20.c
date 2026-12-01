// rea decompile_all
// name: FUN_0097de20
// address: 0x97de20
// body: available
// range: 0x97de20-0x97df53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097de20(long param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  long lVar3;
  ulong local_b0;
  int local_a8;
  char *local_a0;
  undefined8 uStack_98;
  int local_90 [4];
  undefined2 uStack_7e;
  undefined6 uStack_7c;
  int local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined6 local_64;
  undefined2 uStack_5e;
  undefined6 uStack_5c;
  ulong local_50;
  int local_48;
  char *local_40;
  undefined8 uStack_38;
  
  stack0xffffffffffffff7c = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  uStack_7e = 0;
  uStack_7c = 0;
  local_90[0] = 1;
                    /* try { // try from 0097de54 to 0097de5b has its CatchHandler @ 0097df68 */
  FUN_0104f834(local_90);
  puVar1 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0x28);
  }
  local_68 = *(undefined4 *)(param_1 + 0x30);
  local_70 = (int)puVar1;
  uStack_6c = (undefined4)((ulong)puVar1 >> 0x20);
                    /* try { // try from 0097de7c to 0097de87 has its CatchHandler @ 0097df7c */
  FUN_0096d20c(&local_70);
  local_64 = 0;
  uStack_6c = 0;
  local_68 = 0;
  uStack_5e = 0;
  uStack_5c = 0;
  uStack_38 = 0xd;
  local_40 = "messageResult";
  local_70 = 1;
                    /* try { // try from 0097deb0 to 0097debb has its CatchHandler @ 0097df54 */
  FUN_0104f834(&local_70,4);
  local_48 = local_70 + -1;
                    /* try { // try from 0097decc to 0097df0b has its CatchHandler @ 0097df7c */
  local_50 = (ulong)&local_70 | 4;
  FUN_006b67d8(param_1,&local_40,&local_50);
  local_a8 = local_90[0] + -1;
  uStack_98 = 0x10;
  local_a0 = "genericErrorCode";
  local_b0 = (ulong)local_90 | 4;
  FUN_006b67d8(param_1,&local_a0,&local_b0);
  uVar2 = *(uint *)(param_1 + 0x88);
  if (uVar2 != 0) {
    lVar3 = 0;
    do {
      *(undefined4 *)(*(long *)(param_1 + 0x80) + lVar3 + 0x40) = 5;
                    /* try { // try from 0097df30 to 0097df33 has its CatchHandler @ 0097df80 */
      FUN_0096b804();
      lVar3 = lVar3 + 200;
    } while ((ulong)uVar2 * 200 != lVar3);
  }
  return;
}

