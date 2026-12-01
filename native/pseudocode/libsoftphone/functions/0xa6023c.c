// rea decompile_all
// name: FUN_00a6023c
// address: 0xa6023c
// body: available
// range: 0xa6023c-0xa603fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a6023c(long param_1,undefined8 param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long local_168 [6];
  undefined7 uStack_138;
  undefined1 local_131;
  undefined7 uStack_130;
  undefined1 local_129;
  undefined1 auStack_128 [16];
  undefined1 local_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  
  plVar1 = (long *)(param_1 + 0x10);
  iVar2 = FUN_00a71b04(plVar1);
  lVar4 = *(long *)(param_1 + 0x10) + (long)iVar2 * 0x130;
  if (iVar2 != *(int *)(param_1 + 0x18)) {
    lVar5 = *(long *)(param_1 + 0xa0);
    *(undefined1 *)(lVar4 + 0x60) = 0;
    if (lVar5 != 0) {
      local_168[0] = *(long *)(lVar4 + 0x10);
      if (local_168[0] != 0) {
        *(int *)(local_168[0] + 0x68) = *(int *)(local_168[0] + 0x68) + 1;
      }
      uStack_130 = 0;
      local_129 = 1;
      local_168[4] = 0;
      local_168[3] = 0;
      uStack_138 = 0;
      local_131 = 0;
      local_168[5] = 0;
      local_168[2] = 0;
      local_168[1] = 0;
      if (*(char *)(lVar4 + 0x4f) == '\0') {
                    /* try { // try from 00a602e0 to 00a602e7 has its CatchHandler @ 00a603fc */
        FUN_00a6ce44(local_168 + 1,lVar4 + 0x18);
      }
                    /* try { // try from 00a602f0 to 00a602fb has its CatchHandler @ 00a6042c */
      FUN_0121c350(auStack_128,lVar4 + 0x50,0,0x7fffffff);
      local_118 = *(undefined1 *)(lVar4 + 0x60);
                    /* try { // try from 00a60310 to 00a60313 has its CatchHandler @ 00a60418 */
      FUN_00788c6c(auStack_110,lVar4 + 0x68);
                    /* try { // try from 00a60318 to 00a60327 has its CatchHandler @ 00a60404 */
      FUN_00a60448(param_1 + 0x78,param_1,local_168);
      FUN_006b7208(auStack_60);
      FUN_0121c4d4(auStack_70);
      FUN_0121c4d4(auStack_80);
      FUN_0121c4d4(auStack_90);
      FUN_0121c4d4(auStack_a0);
      FUN_0121c4d4(auStack_b0);
      FUN_0121c4d4(auStack_c0);
      FUN_0121c4d4(auStack_d0);
      FUN_0121c4d4(auStack_e0);
      FUN_0121c4d4(auStack_f0);
      FUN_0121c4d4(auStack_100);
      FUN_0121c4d4(auStack_110);
      FUN_006ba13c(local_168);
    }
    iVar3 = FUN_00a71b04(plVar1,param_2);
    iVar2 = *(int *)(param_1 + 0x18) - iVar3;
    if (iVar2 != 0) {
      lVar4 = *plVar1 + (long)iVar3 * 0x130;
      iVar3 = iVar2 + -1;
      if (iVar2 <= iVar2 + -1) {
        iVar3 = iVar2;
      }
      FUN_00a71414(lVar4,lVar4 + 0x130,iVar3);
      FUN_00a4c79c(plVar1,1);
    }
  }
  return;
}

