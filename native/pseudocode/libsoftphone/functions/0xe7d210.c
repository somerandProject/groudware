// rea decompile_all
// name: FUN_00e7d210
// address: 0xe7d210
// body: available
// range: 0xe7d210-0xe7d633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7d210(long *param_1)

{
  char *pcVar1;
  undefined **ppuVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  void *pvVar8;
  undefined **ppuVar9;
  long *local_a0;
  long *local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 auStack_80 [16];
  char *local_70;
  undefined4 local_68;
  undefined **local_60;
  long *local_58;
  undefined1 local_50 [8];
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  void *local_18;
  
  if ((int)param_1[0x51] != 4) {
    return;
  }
  lVar3 = param_1[0x12];
  if ((lVar3 != 0) && (*(int *)(lVar3 + 0x28) == 0)) {
    local_60 = (undefined **)((ulong)local_60 & 0xffffffff00000000);
    local_58 = (long *)(local_50 + 4);
    local_50 = (undefined1  [8])0x0;
                    /* try { // try from 00e7d254 to 00e7d25b has its CatchHandler @ 00e7d6b0 */
    FUN_00de4f14(lVar3,&local_60);
    FUN_0121c4d4(&local_58);
  }
  pvVar8 = (void *)param_1[0x58];
  param_1[0x58] = 0;
  if (pvVar8 != (void *)0x0) {
    FUN_00ccb954(pvVar8);
    operator_delete(pvVar8);
  }
  pvVar8 = (void *)param_1[0x12];
  param_1[0x12] = 0;
  if (pvVar8 != (void *)0x0) {
    FUN_00de3e30(pvVar8);
    operator_delete(pvVar8);
  }
  if ((*(int *)((long)param_1 + 0x28c) == 0) && ((int)param_1[0x55] != 0)) {
    local_18 = (void *)param_1[0x11];
    param_1[0x11] = 0;
                    /* try { // try from 00e7d2b8 to 00e7d2bf has its CatchHandler @ 00e7d6e8 */
    FUN_00de2c00(&local_18);
    pvVar8 = local_18;
    if (local_18 != (void *)0x0) {
      FUN_00dd5bd0(local_18);
      operator_delete(pvVar8);
    }
    local_18 = (void *)0xffffffffffffffff;
  }
  else {
    pvVar8 = (void *)param_1[0x11];
    param_1[0x11] = 0;
    if (pvVar8 != (void *)0x0) {
      FUN_00dd5bd0(pvVar8);
      operator_delete(pvVar8);
    }
  }
  if (*(int *)((long)param_1 + 0x28c) == 3) {
    return;
  }
  if ((int)param_1[0x15] != 0) {
    return;
  }
  if (((long *)param_1[0x5f] != (long *)0x0) &&
     (lVar3 = (**(code **)(*(long *)param_1[0x5f] + 0x20))(), 0 < *(long *)(lVar3 + 0x28))) {
    lVar3 = (**(code **)(*(long *)param_1[0x5f] + 0x30))();
    lVar4 = (**(code **)(*(long *)param_1[0x5f] + 0x20))();
    if (lVar3 < *(long *)(lVar4 + 0x28)) goto LAB_00e7d378;
  }
  if (param_1[0x27] == 0) {
    return;
  }
  if (*(long *)(param_1[0x27] + 8) < 1) {
    return;
  }
LAB_00e7d378:
  FUN_00d5dfe4(param_1 + 0x4e,0,(int)param_1[0x4f]);
  pvVar8 = (void *)param_1[0x59];
  param_1[0x59] = 0;
  if (pvVar8 != (void *)0x0) {
    FUN_00cc1a60(pvVar8);
    operator_delete(pvVar8);
  }
  FUN_00cd0b4c(param_1 + 0x56,(int)param_1[0x57]);
  *(undefined4 *)(param_1 + 0x55) = 0;
  *(undefined4 *)(param_1 + 0x51) = 0;
  lVar3 = *(long *)(*param_1 + 8);
  FUN_01202668(&local_60,0);
  lVar3 = FUN_01181944(lVar3 + 0x70,&local_60);
  local_90 = local_84;
  local_88 = 0;
  local_84[0] = 0;
                    /* try { // try from 00e7d3f4 to 00e7d403 has its CatchHandler @ 00e7d6c0 */
  puVar5 = (undefined8 *)FUN_0121cf68(&local_90,0x10,0);
  local_60 = (undefined **)*puVar5;
  local_58 = (long *)CONCAT44(local_58._4_4_,*(undefined4 *)(puVar5 + 1));
  local_70 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
  local_68 = 0x3e;
                    /* try { // try from 00e7d42c to 00e7d43b has its CatchHandler @ 00e7d6bc */
  FUN_01202890(auStack_80,&local_60,lVar3 + 4,&local_70);
  FUN_0121cd54(param_1 + 0x13,&local_90,0,0x7fffffff);
  FUN_0121c4d4(&local_90);
  local_98 = (long *)param_1[0x5f];
  if (local_98 == (long *)0x0) {
    uStack_3c = 0;
    uStack_40 = 0;
    local_60 = &PTR_LAB_013e96b8;
    local_38 = &local_60;
    local_50 = (undefined1  [8])FUN_00e7c264;
    uStack_48 = 0;
    local_58 = param_1;
                    /* try { // try from 00e7d580 to 00e7d587 has its CatchHandler @ 00e7d670 */
    plVar6 = operator_new(0x48);
    *plVar6 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar6 + 1);
    plVar6[8] = 0;
    *plVar6 = (long)&PTR_LAB_013ccaa8;
    plVar6[4] = 0;
    plVar6[3] = 0;
    plVar6[6] = 0;
    plVar6[5] = 0;
    *(undefined8 *)((long)plVar6 + 0x37) = 0;
    if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00e7d5d4 to 00e7d5d7 has its CatchHandler @ 00e7d634 */
      lVar3 = (*(code *)(*local_38)[2])();
      plVar6[8] = lVar3;
    }
    plVar6[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
    plVar6[2] = 0xe980000002e;
    local_a0 = plVar6;
                    /* try { // try from 00e7d5f8 to 00e7d603 has its CatchHandler @ 00e7d644 */
    FUN_0109ed60(param_1 + 99,&local_a0,0x9c4);
    if (local_a0 != (long *)0x0) {
      (**(code **)(*local_a0 + 8))();
    }
  }
  else {
    param_1[0x5f] = 0;
                    /* try { // try from 00e7d468 to 00e7d473 has its CatchHandler @ 00e7d684 */
    FUN_00cc0358(&local_70,&local_98);
    if (local_98 != (long *)0x0) {
      (**(code **)(*local_98 + 8))();
    }
    plVar6 = *(long **)(local_70 + 0x60);
    local_70[0x60] = '\0';
    local_70[0x61] = '\0';
    local_70[0x62] = '\0';
    local_70[99] = '\0';
    local_70[100] = '\0';
    local_70[0x65] = '\0';
    local_70[0x66] = '\0';
    local_70[0x67] = '\0';
    plVar7 = (long *)param_1[0x27];
    local_98 = (long *)0xffffffffffffffff;
    param_1[0x27] = (long)plVar6;
    if ((plVar7 != plVar6) && (plVar7 != (long *)0x0)) {
      (**(code **)(*plVar7 + 8))(plVar7);
      plVar6 = (long *)param_1[0x27];
    }
    lVar3 = **(long **)(local_70 + 0x70);
                    /* try { // try from 00e7d4d0 to 00e7d53b has its CatchHandler @ 00e7d6d4 */
    FUN_00cc0744(plVar6,lVar3,0x7fffffffffffffff);
    param_1[0x25] = lVar3;
    param_1[0x26] = 0x7fffffffffffffff;
    FUN_00e7d6fc(&local_60,param_1);
    ppuVar2 = local_60;
    local_60 = (undefined **)0x0;
    ppuVar9 = (undefined **)param_1[0x58];
    param_1[0x58] = (long)ppuVar2;
    if ((ppuVar9 != ppuVar2) && (ppuVar9 != (undefined **)0x0)) {
      FUN_00ccb954(ppuVar9);
      operator_delete(ppuVar9);
      ppuVar2 = local_60;
      if (local_60 != (undefined **)0x0) {
        FUN_00ccb954(local_60);
        operator_delete(ppuVar2);
      }
    }
    FUN_00e7d7f8(param_1);
    pcVar1 = local_70;
    if (local_70 != (char *)0x0) {
      FUN_00cc22c8(local_70);
      operator_delete(pcVar1);
    }
  }
  return;
}

