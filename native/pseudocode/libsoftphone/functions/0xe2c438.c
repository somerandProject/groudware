// rea decompile_all
// name: FUN_00e2c438
// address: 0xe2c438
// body: available
// range: 0xe2c438-0xe2c6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e2c438(long param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  short *psVar8;
  int iVar9;
  void *pvVar10;
  void *local_78;
  void *local_70;
  undefined8 local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  
  uVar5 = *(uint *)(param_1 + 0x914);
  iVar4 = (*(int *)(param_1 + 0x910) - uVar5) + 0x80;
  iVar9 = (int)uVar5 % 0x80;
  iVar2 = 0x80 - iVar9;
  if (iVar4 <= 0x80 - iVar9) {
    iVar2 = iVar4;
  }
  uVar7 = uVar5;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar7 = uVar5 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar5 = uVar5 - 1;
    if (-1 < (int)uVar7) {
      uVar5 = uVar7;
    }
    iVar9 = uVar7 - (uVar5 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar9 * 8 + 0x918) = "unauthorizedHandler";
  *(uint *)(param_1 + 0x914) = uVar7 + 1;
  FUN_00e32f88(auStack_50,param_1,param_2);
  local_60 = &DAT_002984e6;
  local_58 = 4;
                    /* try { // try from 00e2c504 to 00e2c50b has its CatchHandler @ 00e2c708 */
  lVar6 = FUN_008ad5b4(param_3 + 0x20,&local_60);
  psVar8 = *(short **)(lVar6 + 8);
  if ((*(int *)(psVar8 + -2) == 3) && (*psVar8 == 0x3034 && (char)psVar8[1] == '1')) {
    plVar1 = (long *)(param_1 + 0x340);
                    /* try { // try from 00e2c610 to 00e2c61b has its CatchHandler @ 00e2c6d8 */
    iVar4 = FUN_00e42878(plVar1,auStack_50);
    if ((iVar4 == *(int *)(param_1 + 0x348)) ||
       (pvVar10 = *(void **)(*plVar1 + (long)iVar4 * 0x18 + 0x10), pvVar10 == (void *)0x0)) {
                    /* try { // try from 00e2c63c to 00e2c643 has its CatchHandler @ 00e2c6d4 */
      pvVar10 = operator_new(0x30);
                    /* try { // try from 00e2c650 to 00e2c657 has its CatchHandler @ 00e2c6d0 */
      FUN_00e44080(pvVar10,0,param_1 + 0x28,param_1 + 0x10);
      local_68 = 0;
                    /* try { // try from 00e2c65c to 00e2c66b has its CatchHandler @ 00e2c6c4 */
      local_70 = pvVar10;
      FUN_00e331a4(plVar1,auStack_50,&local_70);
      pvVar3 = local_70;
      if (local_70 != (void *)0x0) {
        lVar6 = (long)local_70 + 0x20;
        FUN_00e42b30(lVar6);
        FUN_00e42c2c(lVar6);
        FUN_0121c4d4((long)pvVar3 + 0x10);
        operator_delete(pvVar3);
      }
      local_70 = (void *)0xffffffffffffffff;
                    /* try { // try from 00e2c6a0 to 00e2c6a7 has its CatchHandler @ 00e2c6bc */
      FUN_00e1f8f0(param_1);
    }
                    /* try { // try from 00e2c6a8 to 00e2c6b7 has its CatchHandler @ 00e2c6d8 */
    uVar5 = FUN_00e445e0(pvVar10,param_2,param_3);
  }
  else {
    plVar1 = (long *)(param_1 + 0x350);
                    /* try { // try from 00e2c540 to 00e2c54b has its CatchHandler @ 00e2c70c */
    iVar4 = FUN_00e42878(plVar1,auStack_50);
    if ((iVar4 == *(int *)(param_1 + 0x358)) ||
       (pvVar10 = *(void **)(*plVar1 + (long)iVar4 * 0x18 + 0x10), pvVar10 == (void *)0x0)) {
                    /* try { // try from 00e2c56c to 00e2c573 has its CatchHandler @ 00e2c704 */
      pvVar10 = operator_new(0x30);
                    /* try { // try from 00e2c580 to 00e2c587 has its CatchHandler @ 00e2c6f4 */
      FUN_00e44080(pvVar10,1,param_1 + 0x28,param_1 + 0x10);
      local_68 = 0;
                    /* try { // try from 00e2c590 to 00e2c59f has its CatchHandler @ 00e2c6dc */
      local_78 = pvVar10;
      FUN_00e331a4(plVar1,auStack_50,&local_78);
      pvVar3 = local_78;
      if (local_78 != (void *)0x0) {
        lVar6 = (long)local_78 + 0x20;
        FUN_00e42b30(lVar6);
        FUN_00e42c2c(lVar6);
        FUN_0121c4d4((long)pvVar3 + 0x10);
        operator_delete(pvVar3);
      }
      local_78 = (void *)0xffffffffffffffff;
    }
                    /* try { // try from 00e2c5d4 to 00e2c5e3 has its CatchHandler @ 00e2c70c */
    uVar5 = FUN_00e445e0(pvVar10,param_2,param_3);
  }
  FUN_0121c4d4(auStack_50);
  return uVar5 & 1;
}

