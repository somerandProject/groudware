// rea decompile_all
// name: FUN_00df7004
// address: 0xdf7004
// body: available
// range: 0xdf7004-0xdf722b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df7004(long *param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  
  lVar5 = *param_2;
  *param_1 = lVar5;
  if (lVar5 != 0) {
    *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
  }
                    /* try { // try from 00df7048 to 00df704f has its CatchHandler @ 00df7234 */
  FUN_0122ab10(param_1 + 1,param_3);
  param_1[4] = 0;
  param_1[6] = 0;
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  param_1[3] = (long)param_1 + 0x24;
  *(undefined1 *)((long)param_1 + 0x34) = 0;
  param_1[5] = (long)param_1 + 0x34;
  param_1[8] = 0;
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  plVar8 = param_1 + 7;
  *plVar8 = (long)param_1 + 0x44;
  param_1[0xc] = 0;
  param_1[10] = 1;
  param_1[9] = 1;
  *(undefined1 *)((long)param_1 + 100) = 0;
  param_1[0xb] = (long)param_1 + 100;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
                    /* try { // try from 00df70f8 to 00df70ff has its CatchHandler @ 00df7230 */
  FUN_00e14b14(auStack_70,*param_1);
  FUN_0121cd54(param_1 + 5,auStack_70,0,0x7fffffff);
  FUN_0121c4d4(auStack_70);
  lVar5 = *param_1;
  uVar3 = *(uint *)(lVar5 + 0x914);
  iVar1 = (*(int *)(lVar5 + 0x910) - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar2 = iVar1;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar5 + 0x910) + 1, *(int *)(lVar5 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(lVar5 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar7 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar5 + (long)iVar7 * 8 + 0x918) = "settings";
  *(uint *)(lVar5 + 0x914) = uVar6 + 1;
                    /* try { // try from 00df71a4 to 00df71df has its CatchHandler @ 00df723c */
  FUN_0121cbc8(plVar8,lVar5 + 0x1f8,0,0x7fffffff);
  local_80 = &DAT_002bc31a;
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    local_80 = (undefined4 *)param_1[7];
  }
  local_78 = (undefined4)param_1[8];
  uVar4 = FUN_00e150ec(*param_1,&local_80);
  if ((uVar4 & 1) == 0) {
                    /* try { // try from 00df71e8 to 00df71ef has its CatchHandler @ 00df722c */
    FUN_00e14e5c(auStack_70,*param_1);
    FUN_0121cd54(plVar8,auStack_70,0,0x7fffffff);
    FUN_0121c4d4(auStack_70);
  }
  return;
}

