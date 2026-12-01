// rea decompile_all
// name: FUN_00a711b8
// address: 0xa711b8
// body: available
// range: 0xa711b8-0xa713cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a711b8(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined1 *local_170;
  undefined4 local_168;
  undefined1 local_164 [4];
  undefined1 auStack_160 [88];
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
  undefined1 auStack_58 [16];
  undefined8 local_48;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x130);
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    FUN_0121c688(puVar4,param_4);
                    /* try { // try from 00a71218 to 00a7121b has its CatchHandler @ 00a713ec */
    FUN_00a7172c(puVar4 + 2,param_4 + 0x10);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_170 = local_164;
    local_168 = 0;
    local_164[0] = 0;
    FUN_0121c688(&local_170,param_4);
                    /* try { // try from 00a71254 to 00a7125b has its CatchHandler @ 00a713e0 */
    FUN_00a7172c(auStack_160,param_4 + 0x10);
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x130);
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    FUN_0121c688(puVar4,puVar4 + -0x26);
                    /* try { // try from 00a71294 to 00a71297 has its CatchHandler @ 00a713d0 */
    FUN_00a7172c(puVar4 + 2,puVar4 + -0x24);
    lVar3 = param_1[1];
    iVar1 = (int)lVar3 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar3 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      lVar3 = *param_1 + (long)(int)param_2 * 0x130;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 00a712d4 to 00a712d7 has its CatchHandler @ 00a713cc */
      FUN_00a71414(lVar3 + 0x130,lVar3,iVar2);
    }
    lVar6 = *param_1;
    lVar5 = (long)(int)param_2;
    lVar3 = lVar6 + lVar5 * 0x130;
    FUN_0121cd54(lVar3,&local_170,0,0x7fffffff);
                    /* try { // try from 00a71304 to 00a7131f has its CatchHandler @ 00a71400 */
    FUN_00a6df9c(lVar3 + 0x10,auStack_160);
    FUN_006cff5c(lVar6 + lVar5 * 0x130 + 0x68,auStack_108);
    *(undefined8 *)(lVar6 + lVar5 * 0x130 + 0x128) = local_48;
    FUN_006b7208(auStack_58);
    FUN_0121c4d4(auStack_68);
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
    FUN_006ba13c(auStack_160);
    FUN_0121c4d4(&local_170);
  }
  return;
}

