// rea decompile_all
// name: FUN_009795a4
// address: 0x9795a4
// body: available
// range: 0x9795a4-0x9797cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009795a4(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined1 *local_128;
  undefined4 local_120;
  undefined1 local_11c [4];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined4 local_58;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    lVar4 = *param_1;
    puVar3 = (undefined8 *)(lVar4 + (long)(int)param_2 * 0xd8);
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined1 *)((long)puVar3 + 0xc) = 0;
    *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
    FUN_0121c688(puVar3,param_4);
                    /* try { // try from 00979608 to 0097960b has its CatchHandler @ 00979804 */
    FUN_00730838(puVar3 + 2,param_4 + 0x10);
    *(undefined4 *)(lVar4 + (long)(int)param_2 * 0xd8 + 0xd0) = *(undefined4 *)(param_4 + 0xd0);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_128 = local_11c;
    local_120 = 0;
    local_11c[0] = 0;
    FUN_0121c688(&local_128,param_4);
                    /* try { // try from 00979658 to 0097965f has its CatchHandler @ 009797f8 */
    FUN_00730838(auStack_118,param_4 + 0x10);
    lVar4 = *param_1;
    lVar5 = (long)(int)param_1[1];
    puVar3 = (undefined8 *)(lVar4 + lVar5 * 0xd8);
    local_58 = *(undefined4 *)(param_4 + 0xd0);
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined1 *)((long)puVar3 + 0xc) = 0;
    *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
    FUN_0121c688(puVar3,puVar3 + -0x1b);
                    /* try { // try from 009796a0 to 009796a3 has its CatchHandler @ 009797dc */
    FUN_00730838(puVar3 + 2,puVar3 + -0x19);
    *(undefined4 *)(lVar4 + lVar5 * 0xd8 + 0xd0) =
         *(undefined4 *)(lVar4 + (lVar5 + -1) * 0xd8 + 0xd0);
    lVar4 = param_1[1];
    iVar1 = (int)lVar4 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar4 + ~param_2;
      lVar4 = *param_1 + (long)(int)param_2 * 0xd8;
      iVar1 = ~param_2 + iVar1;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 009796f4 to 009796f7 has its CatchHandler @ 009797cc */
      FUN_00979818(lVar4 + 0xd8,lVar4,iVar2);
    }
    lVar5 = *param_1;
    lVar4 = lVar5 + (long)(int)param_2 * 0xd8;
    FUN_0121cd54(lVar4,&local_128,0,0x7fffffff);
                    /* try { // try from 00979724 to 0097972b has its CatchHandler @ 009797d4 */
    FUN_006cff5c(lVar4 + 0x10,auStack_118);
    *(undefined4 *)(lVar5 + (long)(int)param_2 * 0xd8 + 0xd0) = local_58;
    FUN_006b7208(auStack_68);
    FUN_0121c4d4(auStack_78);
    FUN_0121c4d4(auStack_88);
    FUN_0121c4d4(auStack_98);
    FUN_0121c4d4(auStack_a8);
    FUN_0121c4d4(auStack_b8);
    FUN_0121c4d4(auStack_c8);
    FUN_0121c4d4(auStack_d8);
    FUN_0121c4d4(auStack_e8);
    FUN_0121c4d4(auStack_f8);
    FUN_0121c4d4(auStack_108);
    FUN_0121c4d4(auStack_118);
    FUN_0121c4d4(&local_128);
  }
  return;
}

