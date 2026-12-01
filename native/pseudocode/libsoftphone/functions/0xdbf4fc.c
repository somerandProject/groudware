// rea decompile_all
// name: FUN_00dbf4fc
// address: 0xdbf4fc
// body: available
// range: 0xdbf4fc-0xdbf65b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dbf4fc(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 local_100;
  undefined6 uStack_f8;
  undefined2 uStack_f2;
  undefined6 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [40];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [24];
  
  iVar3 = *(int *)(param_1 + 0x138);
  if (iVar3 != 0) {
    lVar4 = 0;
    lVar5 = *(long *)(param_1 + 0x130);
    do {
      lVar1 = lVar5 + lVar4;
      FUN_0121c350(auStack_d8,lVar1 + 0x50,0,0x7fffffff);
      uVar2 = *(undefined4 *)(lVar1 + 4);
                    /* try { // try from 00dbf57c to 00dbf58b has its CatchHandler @ 00dbf69c */
      FUN_0121c350(auStack_110,lVar1 + 8,0,0x7fffffff);
      local_100 = *(undefined8 *)(lVar1 + 0x18);
      uStack_f0 = (undefined6)((ulong)*(undefined8 *)(lVar1 + 0x26) >> 0x10);
      uStack_f8 = (undefined6)*(undefined8 *)(lVar1 + 0x20);
      uStack_f2 = (undefined2)((ulong)*(undefined8 *)(lVar1 + 0x20) >> 0x30);
                    /* try { // try from 00dbf5a0 to 00dbf5af has its CatchHandler @ 00dbf68c */
      FUN_0121c350(auStack_e8,lVar1 + 0x30,0,0x7fffffff);
                    /* try { // try from 00dbf5b8 to 00dbf5c7 has its CatchHandler @ 00dbf67c */
      FUN_0121c350(auStack_120,lVar5 + lVar4 + 0x40,0,0x7fffffff);
                    /* try { // try from 00dbf5c8 to 00dbf5df has its CatchHandler @ 00dbf66c */
      FUN_00dbf6b0(auStack_c8,auStack_d8,uVar2,auStack_110,auStack_120);
                    /* try { // try from 00dbf5e0 to 00dbf5eb has its CatchHandler @ 00dbf65c */
      FUN_00dc2500(param_2,auStack_c8);
      FUN_0121c4d4(auStack_78);
      FUN_0121c4d4(auStack_88);
      FUN_0121c4d4(auStack_98);
      FUN_0121c4d4(auStack_c0);
      FUN_0121c4d4(auStack_120);
      FUN_0121c4d4(auStack_e8);
      FUN_0121c4d4(auStack_110);
      FUN_0121c4d4(auStack_d8);
      lVar4 = lVar4 + 0x68;
    } while ((long)iVar3 * 0x68 != lVar4);
  }
  return;
}

