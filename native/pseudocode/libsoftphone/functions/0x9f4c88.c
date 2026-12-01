// rea decompile_all
// name: FUN_009f4c88
// address: 0x9f4c88
// body: available
// range: 0x9f4c88-0x9f4e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f4c88(undefined8 *param_1,long param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *local_70 [2];
  char *local_60;
  int iStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  undefined8 local_38;
  
  param_1[1] = 0;
  local_50 = "selector";
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  uStack_48 = CONCAT44(uStack_48._4_4_,8);
                    /* try { // try from 009f4ccc to 009f4cef has its CatchHandler @ 009f4e7c */
  uVar3 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_50,0xffffffff);
  if (((int)uVar3 < 0) ||
     (lVar5 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar3 * 8), lVar5 == 0)) {
    lVar5 = FUN_0122c33c();
  }
  pcVar8 = *(char **)(lVar5 + 8);
  uVar7 = 0;
  if (*(int *)(pcVar8 + -4) != 0) {
    FUN_013a0a00(1,pcVar8 + -8);
    uVar7 = *(undefined4 *)(pcVar8 + -4);
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,uVar7);
                    /* try { // try from 009f4d14 to 009f4d1f has its CatchHandler @ 009f4e48 */
  local_50 = pcVar8;
  FUN_0121c414(local_70,&local_50);
  if (*(int *)(pcVar8 + -4) != 0) {
    iVar4 = FUN_013a0a00(0xffffffff,pcVar8 + -8);
    if (iVar4 == 1) {
      operator_delete__(pcVar8 + -8);
    }
  }
  iVar4 = *(int *)(param_2 + 0x1120);
  if (iVar4 < 4) {
    lVar5 = 0;
  }
  else {
    lVar5 = 0;
    iVar9 = iVar4;
    do {
                    /* try { // try from 009f4d64 to 009f4d6f has its CatchHandler @ 009f4e84 */
      FUN_0121d138(param_1,*(undefined1 *)((long)local_70[0] + lVar5),1);
      iVar4 = iVar9 + -4;
      lVar5 = lVar5 + 1;
      bVar1 = 7 < iVar9;
      iVar9 = iVar4;
    } while (bVar1);
  }
  if (0 < iVar4) {
    local_38 = 0;
    puVar2 = &DAT_002bc31a;
    if (local_70[0] != (undefined4 *)0x0) {
      puVar2 = local_70[0];
    }
    local_60 = (char *)((long)puVar2 + lVar5);
    iStack_58 = 1;
    uStack_48 = CONCAT44(uStack_54,1);
                    /* try { // try from 009f4dcc to 009f4e1f has its CatchHandler @ 009f4e78 */
    local_50 = local_60;
    uVar6 = FUN_01051e50(&local_38,0,0xff,&local_50,&local_60);
    if (((uVar6 & 1) == 0) || (iStack_58 != 0)) {
      uVar6 = 0;
    }
    else {
      uVar6 = (ulong)((uint)local_38 & 0xff);
    }
    FUN_0121d138(param_1,"0123456789abcdef"[uVar6 >> ((ulong)(4 - iVar4) & 0x3f)],1);
  }
  FUN_0121c4d4(local_70);
  return;
}

