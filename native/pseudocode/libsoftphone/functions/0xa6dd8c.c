// rea decompile_all
// name: FUN_00a6dd8c
// address: 0xa6dd8c
// body: available
// range: 0xa6dd8c-0xa6df4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a6dd8c(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined1 auStack_d0 [88];
  undefined4 local_78;
  undefined1 auStack_70 [16];
  undefined1 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0xa0);
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    FUN_0121c688(puVar4,param_4);
                    /* try { // try from 00a6ddec to 00a6ddef has its CatchHandler @ 00a6df88 */
    FUN_00a6e390(puVar4 + 2,param_4 + 0x10);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_e0 = local_d4;
    local_d8 = 0;
    local_d4[0] = 0;
    FUN_0121c688(&local_e0,param_4);
                    /* try { // try from 00a6de28 to 00a6de2f has its CatchHandler @ 00a6df7c */
    FUN_00a6e390(auStack_d0,param_4 + 0x10);
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0xa0);
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    FUN_0121c688(puVar4,puVar4 + -0x14);
                    /* try { // try from 00a6de68 to 00a6de6b has its CatchHandler @ 00a6df60 */
    FUN_00a6e390(puVar4 + 2,puVar4 + -0x12);
    lVar3 = param_1[1];
    iVar1 = (int)lVar3 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar3 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      lVar3 = *param_1 + (long)(int)param_2 * 0xa0;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 00a6dea8 to 00a6deab has its CatchHandler @ 00a6df50 */
      FUN_00a6e074(lVar3 + 0xa0,lVar3,iVar2);
    }
    lVar5 = *param_1;
    lVar3 = lVar5 + (long)(int)param_2 * 0xa0;
    FUN_0121cd54(lVar3,&local_e0,0,0x7fffffff);
                    /* try { // try from 00a6ded8 to 00a6dedf has its CatchHandler @ 00a6df58 */
    FUN_00a6df9c(lVar3 + 0x10,auStack_d0);
    lVar5 = lVar5 + (long)(int)param_2 * 0xa0;
    *(undefined4 *)(lVar5 + 0x68) = local_78;
    FUN_0121cd54(lVar5 + 0x70,auStack_70,0,0x7fffffff);
    *(undefined1 *)(lVar5 + 0x80) = local_60;
    *(undefined8 *)(lVar5 + 0x98) = local_48;
    *(undefined8 *)(lVar5 + 0x90) = uStack_50;
    *(undefined8 *)(lVar5 + 0x88) = local_58;
    FUN_0121c4d4(auStack_70);
    FUN_006ba13c(auStack_d0);
    FUN_0121c4d4(&local_e0);
  }
  return;
}

