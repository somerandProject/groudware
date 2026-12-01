// rea decompile_all
// name: FUN_00ac6094
// address: 0xac6094
// body: available
// range: 0xac6094-0xac62db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac6094(undefined8 param_1,long param_2,long *param_3)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined4 *local_138;
  undefined4 local_130;
  undefined4 local_128 [2];
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [24];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [16];
  undefined4 *local_70;
  undefined4 local_68;
  
  plVar7 = *(long **)(param_2 + 8);
  if (plVar7 != (long *)0x0) {
    *(int *)((long)plVar7 + 0xa4) = *(int *)((long)plVar7 + 0xa4) + 1;
  }
  if (0 < (int)plVar7[0x11]) {
    FUN_006bd44c(plVar7 + 0x10);
                    /* try { // try from 00ac60e4 to 00ac60eb has its CatchHandler @ 00ac62e0 */
    FUN_0096db5c(plVar7);
  }
  lVar6 = *param_3;
  uVar2 = *(uint *)(lVar6 + 0x78);
  if (0 < (int)uVar2) {
    lVar8 = 0;
    do {
      lVar6 = *(long *)(lVar6 + 0x70) + lVar8;
                    /* try { // try from 00ac6124 to 00ac6137 has its CatchHandler @ 00ac6308 */
      FUN_0121c350(&local_138,lVar6,0,0x7fffffff);
      local_128[0] = *(undefined4 *)(lVar6 + 0x10);
                    /* try { // try from 00ac6144 to 00ac6153 has its CatchHandler @ 00ac6300 */
      FUN_0121c350(auStack_120,lVar6 + 0x18,0,0x7fffffff);
      local_70 = &DAT_002bc31a;
      if (local_138 != (undefined4 *)0x0) {
        local_70 = local_138;
      }
      local_68 = local_130;
                    /* try { // try from 00ac616c to 00ac6197 has its CatchHandler @ 00ac6310 */
      puVar4 = (undefined4 *)FUN_006b6b18(plVar7 + 0xe,&local_70);
      *puVar4 = local_128[0];
      FUN_0121cbc8(puVar4 + 2,auStack_120,0,0x7fffffff);
      FUN_0096db5c(plVar7);
      FUN_0121c4d4(auStack_120);
      FUN_0121c4d4(&local_138);
      lVar6 = *param_3;
      lVar8 = lVar8 + 0x28;
    } while ((ulong)uVar2 * 0x28 != lVar8);
  }
                    /* try { // try from 00ac61bc to 00ac61c3 has its CatchHandler @ 00ac62e8 */
  FUN_006dcdcc(&local_138,*(undefined8 *)(lVar6 + 0x80));
  iVar5 = (int)plVar7[0x11];
  plVar1 = plVar7 + 0x10;
  if (iVar5 == *(int *)((long)plVar7 + 0x8c)) {
                    /* try { // try from 00ac61d8 to 00ac622b has its CatchHandler @ 00ac62f0 */
    FUN_006bceb8(plVar1,(long)iVar5,0,&local_138);
    iVar5 = (int)plVar7[0x11];
  }
  else {
    FUN_006bcd60(*plVar1 + (long)iVar5 * 200,&local_138);
    iVar5 = (int)plVar7[0x11] + 1;
    *(int *)(plVar7 + 0x11) = iVar5;
  }
  FUN_0096b804(*plVar1 + (long)(iVar5 + -1) * 200);
  FUN_0096db5c(plVar7);
  FUN_006b7208(auStack_80);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_108);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(local_128);
  FUN_0121c4d4(&local_138);
  if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 00ac6294 to 00ac629b has its CatchHandler @ 00ac62dc */
    FUN_0096ea60(plVar7);
  }
  iVar5 = *(int *)((long)plVar7 + 0xa4);
  iVar3 = iVar5 + -1;
  *(int *)((long)plVar7 + 0xa4) = iVar3;
  if (iVar3 == 0 || iVar5 < 1) {
    (**(code **)(*plVar7 + 8))(plVar7);
  }
  return;
}

