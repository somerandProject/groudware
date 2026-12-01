// rea decompile_all
// name: FUN_011bc438
// address: 0x11bc438
// body: available
// range: 0x11bc438-0x11bc60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011bc438(int *param_1,long *param_2)

{
  bool bVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  ulong uVar5;
  long local_68;
  int local_60;
  undefined1 auStack_58 [8];
  long local_50;
  long lStack_48;
  undefined1 *local_40;
  int local_38;
  long local_30;
  long lStack_28;
  
  if ((char)param_1[1] != '\0') {
    uVar2 = 2;
    iVar4 = 0x50;
    *(undefined4 *)(param_2 + 1) = 0;
    goto LAB_011bc5f8;
  }
  if (*(int *)(*(long *)(param_1 + 0x8c) + 8) != 0) {
    local_40 = auStack_58;
    local_38 = 8;
    plVar3 = (long *)FUN_0104a744(&local_40,0,*(undefined8 *)(param_1 + 2),8);
    lStack_48 = plVar3[1];
    local_50 = *plVar3;
                    /* try { // try from 011bc4b0 to 011bc4eb has its CatchHandler @ 011bc61c */
    local_30 = local_50;
    lStack_28 = lStack_48;
    (**(code **)(**(long **)(param_1 + 0x8c) + 0x10))(*(long **)(param_1 + 0x8c),&local_30);
    local_30 = *param_2;
    lStack_28._0_4_ = (int)param_2[1];
    (**(code **)(**(long **)(param_1 + 0x8c) + 0x10))(*(long **)(param_1 + 0x8c),&local_30);
    (**(code **)(**(long **)(param_1 + 0x8c) + 0x18))();
                    /* try { // try from 011bc4f8 to 011bc56f has its CatchHandler @ 011bc614 */
    (**(code **)(**(long **)(param_1 + 0x8c) + 0x20))(&local_68);
    iVar4 = local_60;
    local_30 = local_68;
    local_60 = 0;
    local_68 = 0;
    if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < iVar4) {
      lStack_28 = CONCAT44(lStack_28._4_4_,iVar4);
      FUN_008eb614(param_2,&local_30);
    }
    else {
      local_38 = iVar4 + (int)param_2[1];
      local_40 = (undefined1 *)*param_2;
      *(int *)(param_2 + 1) = local_38;
      lStack_28 = CONCAT44(lStack_28._4_4_,iVar4);
      FUN_0070e430(&local_40,&local_30);
    }
  }
  FUN_011babec(param_1 + 0x116,*(undefined8 *)(param_1 + 2),param_2);
                    /* try { // try from 011bc570 to 011bc583 has its CatchHandler @ 011bc624 */
  FUN_011b6250(&local_30,param_2);
  FUN_011b608c(&local_30);
  if (*param_1 == 1) {
                    /* try { // try from 011bc590 to 011bc5a7 has its CatchHandler @ 011bc60c */
    local_30 = FUN_011b63cc(param_2);
    FUN_011b637c(&local_30,*(undefined8 *)(param_1 + 2));
    if (*param_1 != 1) goto LAB_011bc5c8;
    uVar5 = *(ulong *)(param_1 + 2);
    bVar1 = (uVar5 & 0xffffffffffff) == 0xffffffffffff;
  }
  else {
LAB_011bc5c8:
    uVar5 = *(ulong *)(param_1 + 2);
    bVar1 = uVar5 == 0xffffffffffffffff;
  }
  *(bool *)(param_1 + 1) = bVar1;
  if (bVar1) {
    iVar4 = 0xff;
    uVar2 = 0xff;
  }
  else {
    iVar4 = 0xff;
    uVar2 = 0xff;
    *(ulong *)(param_1 + 2) = uVar5 + 1;
  }
LAB_011bc5f8:
  return uVar2 | iVar4 << 8;
}

