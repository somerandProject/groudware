// rea decompile_all
// name: FUN_00e4ec54
// address: 0xe4ec54
// body: available
// range: 0xe4ec54-0xe4f0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e4ec54(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  void *pvVar9;
  long lVar10;
  char *pcVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined8 uVar14;
  long *plVar15;
  char *local_e8;
  undefined4 local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  void *local_b8;
  long *local_b0;
  void *local_a8 [2];
  undefined1 auStack_98 [16];
  long *local_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  int local_58;
  
  local_70 = "Headers";
  local_68 = 7;
  lVar6 = FUN_0081a9b4(*param_3 + 0x10,&local_70);
  lVar10 = *param_3;
  local_58 = 4;
  local_60 = "Body";
  uVar5 = FUN_0122bc3c((long *)(lVar10 + 0x10),&local_60,0xffffffff);
  if (((-1 < (int)uVar5) &&
      (lVar10 = *(long *)(*(long *)(lVar10 + 0x10) + (ulong)uVar5 * 8), lVar10 != 0)) &&
     (*(int *)(*(long *)(lVar10 + 8) + -4) != 0)) {
    local_60 = "Content-Type";
    local_58 = 0xc;
    uVar5 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_60,0xffffffff);
    if (((int)uVar5 < 0) ||
       (plVar15 = *(long **)(*(long *)(lVar6 + 0x10) + (ulong)uVar5 * 8), plVar15 == (long *)0x0)) {
      plVar15 = (long *)FUN_0122c33c();
    }
    if (param_1[0x23] == 0) {
      if ((param_1[0x29] == 0) || (*(int *)(*plVar15 + -4) == 0)) goto LAB_00e4efa0;
      pvVar9 = operator_new(0x30);
                    /* try { // try from 00e4eea4 to 00e4eeab has its CatchHandler @ 00e4f150 */
      FUN_0122c3d4(pvVar9,plVar15);
      pcVar11 = *(char **)(lVar10 + 8);
      local_60 = "";
      if (pcVar11 != (char *)0x0) {
        local_60 = pcVar11;
      }
      local_58 = *(int *)(pcVar11 + -4);
                    /* try { // try from 00e4eec8 to 00e4eed3 has its CatchHandler @ 00e4f144 */
      local_a8[0] = pvVar9;
      FUN_0121c414(auStack_98,&local_60);
                    /* try { // try from 00e4eed4 to 00e4eedb has its CatchHandler @ 00e4f134 */
      plVar15 = operator_new(0x60);
      *plVar15 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar15 + 1);
      plVar8 = (long *)param_1[0x29];
      plVar15[8] = 0;
      *plVar15 = (long)&PTR_LAB_013e89f0;
      plVar15[4] = 0;
      plVar15[3] = 0;
      plVar15[6] = 0;
      plVar15[5] = 0;
      *(undefined8 *)((long)plVar15 + 0x37) = 0;
      if (plVar8 != (long *)0x0) {
                    /* try { // try from 00e4ef28 to 00e4ef2b has its CatchHandler @ 00e4f0fc */
        lVar10 = (**(code **)(*plVar8 + 8))();
        plVar15[8] = lVar10;
      }
      local_a8[0] = (void *)0x0;
      plVar15[9] = (long)pvVar9;
      *(undefined1 *)((long)plVar15 + 0x5c) = 0;
      plVar15[10] = (long)plVar15 + 0x5c;
      *(undefined4 *)(plVar15 + 0xb) = 0;
      FUN_0121c688(plVar15 + 10,auStack_98);
      plVar15[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Subscription.cpp";
      plVar15[2] = 0x31900000037;
                    /* try { // try from 00e4ef70 to 00e4ef7b has its CatchHandler @ 00e4f10c */
      local_b0 = plVar15;
      FUN_0109ecb0(param_1 + 0x4b,&local_b0);
      if (local_b0 != (long *)0x0) {
        (**(code **)(*local_b0 + 8))();
      }
      local_b0 = (long *)0xffffffffffffffff;
    }
    else {
      local_80 = &DAT_002bf363;
      local_78 = 4;
      lVar7 = FUN_008f6710(plVar15 + 4,&local_80);
      iVar2 = *(int *)(*(char **)(lVar7 + 8) + -4);
      if (iVar2 == 0) goto LAB_00e4efa0;
      local_60 = *(char **)(lVar7 + 8);
      local_58 = iVar2;
      FUN_0121c414(auStack_98,&local_60);
      pcVar11 = *(char **)(lVar10 + 8);
      local_60 = "";
      if (pcVar11 != (char *)0x0) {
        local_60 = pcVar11;
      }
      local_58 = *(int *)(pcVar11 + -4);
                    /* try { // try from 00e4ed94 to 00e4ed9f has its CatchHandler @ 00e4f1ac */
      FUN_0121c414(local_a8,&local_60);
                    /* try { // try from 00e4eda0 to 00e4eda7 has its CatchHandler @ 00e4f19c */
      plVar15 = operator_new(0x68);
      *plVar15 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar15 + 1);
      plVar8 = (long *)param_1[0x23];
      plVar15[8] = 0;
      *plVar15 = (long)&PTR_LAB_013e89c8;
      plVar15[4] = 0;
      plVar15[3] = 0;
      plVar15[6] = 0;
      plVar15[5] = 0;
      *(undefined8 *)((long)plVar15 + 0x37) = 0;
      if (plVar8 != (long *)0x0) {
                    /* try { // try from 00e4edf4 to 00e4edf7 has its CatchHandler @ 00e4f164 */
        lVar10 = (**(code **)(*plVar8 + 8))();
        plVar15[8] = lVar10;
      }
      *(undefined4 *)(plVar15 + 10) = 0;
      *(undefined1 *)((long)plVar15 + 0x54) = 0;
      plVar15[9] = (long)plVar15 + 0x54;
      FUN_0121c688(plVar15 + 9,auStack_98);
      *(undefined4 *)(plVar15 + 0xc) = 0;
      *(undefined1 *)((long)plVar15 + 100) = 0;
      plVar15[0xb] = (long)plVar15 + 100;
      FUN_0121c688(plVar15 + 0xb,local_a8);
      plVar15[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Subscription.cpp";
      plVar15[2] = 0x30e00000037;
                    /* try { // try from 00e4ee50 to 00e4ee5b has its CatchHandler @ 00e4f174 */
      local_88 = plVar15;
      FUN_0109ecb0(param_1 + 0x4b,&local_88);
      if (local_88 != (long *)0x0) {
        (**(code **)(*local_88 + 8))();
      }
      local_88 = (long *)0xffffffffffffffff;
      FUN_0121c4d4(local_a8);
    }
    FUN_0121c4d4(auStack_98);
  }
LAB_00e4efa0:
  local_c8 = &DAT_002b22c9;
  uVar14 = param_1[0xb];
  local_c0 = 3;
  local_d0 = 2;
  local_d8 = &DAT_002a28a6;
  FUN_00e1edbc(&local_b8,*param_1,&local_c8,&local_d8,*param_3);
                    /* try { // try from 00e4efe4 to 00e4eff3 has its CatchHandler @ 00e4f1c0 */
  FUN_00e34b38(uVar14,param_2,&local_b8);
  if (local_b8 != (void *)0x0) {
    FUN_0122c6f4(local_b8);
    operator_delete(local_b8);
  }
  local_60 = "Subscription-State";
  local_b8 = (void *)0xffffffffffffffff;
  local_58 = 0x12;
  uVar5 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_60,0xffffffff);
  if (((int)uVar5 < 0) ||
     (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar5 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_e8 = "state";
  local_e0 = 5;
  lVar6 = FUN_008f6710(lVar6 + 0x20,&local_e8);
  puVar12 = *(undefined4 **)(lVar6 + 8);
  puVar1 = &DAT_002bc31a;
  if (puVar12 != (undefined4 *)0x0) {
    puVar1 = puVar12;
  }
  if (puVar12[-1] == 10) {
    lVar6 = 9;
    do {
      if (lVar6 == -1) {
        FUN_00e4ba88(param_1,4);
        return;
      }
      bVar3 = "terminated"[lVar6];
      bVar4 = *(byte *)((long)puVar1 + lVar6);
      lVar6 = lVar6 + -1;
      uVar5 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar5 = (uint)bVar3;
      }
      uVar13 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar13 = (uint)bVar4;
      }
    } while (uVar5 == uVar13);
  }
  return;
}

