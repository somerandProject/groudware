// rea decompile_all
// name: FUN_0076a9b4
// address: 0x76a9b4
// body: available
// range: 0x76a9b4-0x76ab9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0076a9b4(long param_1,long *param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  char *pcVar6;
  long *plVar7;
  void *local_a0;
  undefined8 local_98;
  undefined **local_90;
  void *pvStack_88;
  undefined8 local_80;
  ushort local_78;
  undefined5 uStack_76;
  undefined1 uStack_71;
  undefined7 uStack_70;
  undefined ***local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  pcVar6 = *(char **)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if (((pcVar6 == (char *)0x0) || (*pcVar6 != '\0')) ||
     (uVar4 = FUN_00677724(param_2), (uVar4 & 1) != 0)) {
    lVar5 = FUN_00c52b58();
    plVar7 = *(long **)(lVar5 + 0x20);
    FUN_00674d90(&local_50,param_1 + 0x20);
    local_40 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_40 = local_50;
    }
    local_38 = local_48;
                    /* try { // try from 0076aa38 to 0076aa43 has its CatchHandler @ 0076abc8 */
    uVar3 = (**(code **)(*plVar7 + 0x18))(plVar7,&local_40);
  }
  else {
    lVar5 = FUN_00c52b58();
    plVar7 = *(long **)(lVar5 + 0x20);
    FUN_00674d90(&local_50,param_1 + 0x20);
    local_60 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_60 = local_50;
    }
    local_58 = local_48;
                    /* try { // try from 0076aaa0 to 0076aaab has its CatchHandler @ 0076abb4 */
    FUN_0076abdc(&local_a0,param_2);
                    /* try { // try from 0076aab0 to 0076aabf has its CatchHandler @ 0076abb8 */
    uVar2 = FUN_00677928(param_2 + 3);
    uVar4 = FUN_00677928(param_2 + 5);
    local_80 = local_98;
    pvStack_88 = local_a0;
    local_78 = 0x100;
    if ((uVar4 & 1) == 0) {
      local_78 = 0;
    }
    local_68 = &local_90;
    local_78 = local_78 | uVar2 & 1;
    local_a0 = (void *)0x0;
    local_98 = 0;
    uStack_76 = 0;
    uStack_71 = 0;
    uStack_70 = 0;
    local_90 = &PTR_LAB_013ba7c8;
                    /* try { // try from 0076ab08 to 0076ab17 has its CatchHandler @ 0076aba4 */
    uVar3 = (**(code **)(*plVar7 + 0x20))(plVar7,&local_60,&local_90);
    if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 0076ab2c to 0076ab33 has its CatchHandler @ 0076aba0 */
      (*(code *)(*local_68)[3])(local_68,&local_90);
      local_68 = (undefined ***)0x0;
    }
    if ((int)local_98 != 0) {
      iVar1 = (int)local_98 + -1;
      local_98 = CONCAT44(local_98._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_a0 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar5 = (long)(int)local_98;
        local_98._4_4_ = (int)((ulong)local_98 >> 0x20);
        local_98 = CONCAT44(local_98._4_4_,(int)(lVar5 + -1));
        FUN_0121c4d4((void *)((long)local_a0 + (lVar5 + -1) * 0x10));
      }
    }
    if (local_98._4_4_ != 0) {
      memset(local_a0,0,(long)local_98._4_4_ << 4);
    }
    if (local_a0 != (void *)0x0) {
      operator_delete__(local_a0);
    }
  }
  FUN_0121c4d4(&local_50);
  return uVar3;
}

