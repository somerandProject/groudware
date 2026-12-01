// rea decompile_all
// name: FUN_00cb1cf8
// address: 0xcb1cf8
// body: available
// range: 0xcb1cf8-0xcb242b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cb2038) */
/* WARNING: Removing unreachable block (ram,0x00cb2054) */
/* WARNING: Removing unreachable block (ram,0x00cb2060) */
/* WARNING: Removing unreachable block (ram,0x00cb2068) */
/* WARNING: Removing unreachable block (ram,0x00cb2080) */

void FUN_00cb1cf8(long *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  long *plVar6;
  undefined *puVar7;
  void *pvVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  undefined **local_150;
  long *plStack_148;
  undefined1 *local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined3 uStack_12c;
  long *local_128;
  long *local_120;
  char *local_118;
  undefined4 local_110;
  undefined *local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  long *local_d8;
  char *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  long *local_c0;
  undefined8 uStack_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  long *local_90;
  undefined8 uStack_88;
  long *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  local_d8 = operator_new(0xa8);
  local_d8[5] = 0;
  *local_d8 = (long)local_d8 + 0xc;
  local_d8[1] = 0;
  plVar6 = local_d8 + 2;
  *plVar6 = (long)local_d8 + 0x1c;
  local_d8[0x14] = 0;
  local_d8[3] = 0;
  local_d8[4] = (long)local_d8 + 0x2c;
  local_d8[9] = 0;
  local_d8[8] = 0;
  local_d8[0xb] = 0;
  local_d8[10] = 0;
  local_d8[10] = (long)local_d8 + 0x5c;
  local_d8[0xc] = (long)local_d8 + 0x6c;
  local_d8[0xd] = 0;
  local_d8[7] = 0;
  local_d8[6] = 0;
  local_d8[0xe] = (long)local_d8 + 0x7c;
  local_d8[0xf] = 0;
  local_d8[0x11] = 0;
  local_d8[0x10] = 0;
  local_d8[0x13] = 0;
  local_d8[0x12] = 0;
  local_108 = &DAT_002ae00e;
  uStack_100 = 3;
                    /* try { // try from 00cb1d88 to 00cb1d8f has its CatchHandler @ 00cb2538 */
  FUN_0121cc9c(local_d8,&local_108);
  lVar10 = *param_1;
  local_108 = (undefined *)0x0;
  uStack_c8 = 0x3f;
  local_d0 = "/com.broadsoft.xsi-actions/v2.0/user/%{}/services/BusyLampField";
  uStack_88 = CONCAT44(uStack_c4,0x3f);
  uStack_100 = 0;
  local_78 = (long *)0x0;
  uStack_70 = 0;
  local_90 = (long *)0x288787;
                    /* try { // try from 00cb1dc0 to 00cb1e2b has its CatchHandler @ 00cb2540 */
  FUN_0117da1c(&local_108,&local_78,&local_d0,&local_90);
  uStack_98 = CONCAT44(uStack_fc,uStack_100);
  local_a0 = local_108;
  FUN_0117db64(plVar6,&local_a0);
  puVar4 = *(undefined4 **)(lVar10 + 0x28);
  local_a8 = *(undefined4 *)(lVar10 + 0x30);
  uStack_b8 = CONCAT44(uStack_6c,uStack_70);
  local_b0 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_b0 = puVar4;
  }
  local_c0 = local_78;
  FUN_0117d7a0(plVar6,&local_b0,&local_c0);
  FUN_0117dc58(plVar6,&local_d0);
  uStack_70 = 0xd;
  local_78 = (long *)0x29ffa7;
                    /* try { // try from 00cb1e40 to 00cb1e47 has its CatchHandler @ 00cb2530 */
  local_90 = (long *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00cb1e4c to 00cb1e57 has its CatchHandler @ 00cb24fc */
  FUN_0122c578(&local_108,&local_90);
  if (*(int *)((long)local_90 + -4) != 0) {
    plVar6 = local_90 + -1;
    iVar1 = FUN_013a0a00(0xffffffff,plVar6);
    if (iVar1 == 1) {
      operator_delete__(plVar6);
    }
  }
  if ((int)param_1[0xb] != 0) {
    uStack_70 = 7;
    local_78 = (long *)0x28e604;
                    /* try { // try from 00cb1ea0 to 00cb1ea7 has its CatchHandler @ 00cb2458 */
    local_90 = (long *)FUN_0121b4a8(&local_78);
    uStack_70 = (undefined4)param_1[0xb];
    local_78 = (long *)&DAT_002bc31a;
    if ((long *)param_1[10] != (long *)0x0) {
      local_78 = (long *)param_1[10];
    }
                    /* try { // try from 00cb1ec4 to 00cb1ecb has its CatchHandler @ 00cb2454 */
    local_a0 = (undefined *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00cb1ed8 to 00cb1ee7 has its CatchHandler @ 00cb2440 */
    FUN_0122b29c(auStack_f8,&local_90,&local_a0);
    if (*(int *)(local_a0 + -4) != 0) {
      puVar7 = local_a0 + -8;
      iVar1 = FUN_013a0a00(0xffffffff,puVar7);
      if (iVar1 == 1) {
        operator_delete__(puVar7);
      }
    }
    if (*(int *)((long)local_90 + -4) != 0) {
      plVar6 = local_90 + -1;
      iVar1 = FUN_013a0a00(0xffffffff,plVar6);
      if (iVar1 == 1) {
        operator_delete__(plVar6);
      }
    }
  }
  uStack_70 = 0x1f;
  local_78 = (long *)0x29a036;
                    /* try { // try from 00cb1f54 to 00cb1f5b has its CatchHandler @ 00cb24f8 */
  uVar2 = FUN_0121b4a8(&local_78);
  local_78 = (long *)0x2936de;
  uStack_70 = 5;
                    /* try { // try from 00cb1f7c to 00cb1f87 has its CatchHandler @ 00cb24e4 */
  lVar10 = FUN_008ad5b4(auStack_e8,&local_78);
  lVar5 = *(long *)(lVar10 + 8);
  *(undefined8 *)(lVar10 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar8 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar1 == 1) {
      operator_delete__(pvVar8);
    }
  }
  uStack_70 = 0x29;
  local_78 = (long *)0x275e3b;
                    /* try { // try from 00cb1fcc to 00cb1fd3 has its CatchHandler @ 00cb24d0 */
  uVar2 = FUN_0121b4a8(&local_78);
  local_78 = (long *)0x2a5589;
  uStack_70 = 9;
                    /* try { // try from 00cb1fec to 00cb1ff7 has its CatchHandler @ 00cb248c */
  lVar10 = FUN_008ad5b4(auStack_e8,&local_78);
  lVar5 = *(long *)(lVar10 + 8);
  *(undefined8 *)(lVar10 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar8 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar1 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_110 = 0x11;
  local_118 = "monitoredUserList";
                    /* try { // try from 00cb20a8 to 00cb20af has its CatchHandler @ 00cb2488 */
  lVar10 = FUN_0081a9b4(auStack_f8,&local_118);
  if ((int)param_1[0xd] != 0) {
    lVar5 = 0;
    uVar11 = 0;
    do {
      local_78 = (long *)0x296e1b;
      uStack_70 = 0xb;
                    /* try { // try from 00cb20fc to 00cb2103 has its CatchHandler @ 00cb25e8 */
      local_90 = (long *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00cb2108 to 00cb2113 has its CatchHandler @ 00cb25b4 */
      lVar3 = FUN_0122afdc(lVar10 + 0x10,&local_90);
      local_78 = (long *)0x28803c;
      uStack_70 = 6;
                    /* try { // try from 00cb2120 to 00cb2127 has its CatchHandler @ 00cb25b0 */
      local_a0 = (undefined *)FUN_0121b4a8(&local_78);
      plVar6 = *(long **)(param_1[0xc] + lVar5 + 0x10);
      uStack_70 = *(undefined4 *)(param_1[0xc] + lVar5 + 0x18);
      local_78 = (long *)&DAT_002bc31a;
      if (plVar6 != (long *)0x0) {
        local_78 = plVar6;
      }
                    /* try { // try from 00cb214c to 00cb2153 has its CatchHandler @ 00cb257c */
      local_b0 = (undefined4 *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00cb215c to 00cb216b has its CatchHandler @ 00cb2548 */
      FUN_0122b29c(lVar3 + 0x10,&local_a0,&local_b0);
      if (local_b0[-1] != 0) {
        puVar4 = local_b0 + -2;
        iVar1 = FUN_013a0a00(0xffffffff,puVar4);
        if (iVar1 == 1) {
          operator_delete__(puVar4);
        }
      }
      if (*(int *)(local_a0 + -4) != 0) {
        puVar7 = local_a0 + -8;
        iVar1 = FUN_013a0a00(0xffffffff,puVar7);
        if (iVar1 == 1) {
          operator_delete__(puVar7);
        }
      }
      if (*(int *)((long)local_90 + -4) != 0) {
        plVar6 = local_90 + -1;
        iVar1 = FUN_013a0a00(0xffffffff,plVar6);
        if (iVar1 == 1) {
          operator_delete__(plVar6);
        }
      }
      uVar11 = uVar11 + 1;
      lVar5 = lVar5 + 0x20;
    } while (uVar11 != *(uint *)(param_1 + 0xd));
  }
                    /* try { // try from 00cb21f4 to 00cb2207 has its CatchHandler @ 00cb2484 */
  FUN_0122cb4c(&local_90,&local_108,2,0);
  local_120 = local_d8;
  local_78 = (long *)&DAT_002bc31a;
  if (local_90 != (long *)0x0) {
    local_78 = local_90;
  }
  uStack_70 = (undefined4)uStack_88;
                    /* try { // try from 00cb2228 to 00cb222f has its CatchHandler @ 00cb2474 */
  FUN_0070e558(local_d8 + 8,&local_78);
  FUN_0121c4d4(&local_90);
  local_d8 = (void *)0x0;
  local_150 = &PTR_FUN_013e3690;
  local_130 = 0;
  uStack_12c = 0;
  local_140 = &LAB_00cb2608;
  uStack_138 = 0;
                    /* try { // try from 00cb2268 to 00cb2277 has its CatchHandler @ 00cb245c */
  plStack_148 = param_1;
  local_128 = (long *)&local_150;
  FUN_00cb7b7c(&local_78,*param_1,&local_120,&local_150);
  plVar6 = local_78;
  local_78 = (long *)0x0;
  plVar9 = (long *)param_1[0x18];
  param_1[0x18] = (long)plVar6;
  if (plVar9 != (long *)0x0) {
    iVar1 = FUN_013a0a00(0xffffffff,plVar9 + 1);
    if (iVar1 == 1) {
                    /* try { // try from 00cb22a8 to 00cb22af has its CatchHandler @ 00cb2438 */
      (**(code **)(*plVar9 + 0x10))(plVar9);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar9 + 8))(plVar9);
      }
    }
    plVar6 = local_78;
    if ((local_78 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_78 + 1), iVar1 == 1)) {
                    /* try { // try from 00cb22f8 to 00cb22ff has its CatchHandler @ 00cb2430 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 00cb2334 to 00cb233b has its CatchHandler @ 00cb243c */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  plVar6 = local_120;
  if (local_120 != (long *)0x0) {
    FUN_00cae444(local_120);
    operator_delete(plVar6);
  }
  local_120 = (long *)0xffffffffffffffff;
  if ((param_1[0x18] == 0) && ((int)param_1[1] != 3)) {
    *(undefined4 *)(param_1 + 1) = 3;
                    /* try { // try from 00cb2380 to 00cb2383 has its CatchHandler @ 00cb2434 */
    FUN_0109f05c(param_1 + 2);
    if ((int)param_1[1] == 3) {
      plVar6 = (long *)param_1[0x18];
      param_1[0x18] = 0;
      if ((plVar6 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar1 == 1)) {
                    /* try { // try from 00cb23b8 to 00cb23bf has its CatchHandler @ 00cb242c */
        (**(code **)(*plVar6 + 0x10))(plVar6);
        iVar1 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
        if (iVar1 == 1) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
                    /* try { // try from 00cb23e8 to 00cb23eb has its CatchHandler @ 00cb2434 */
      FUN_0109f158(param_1 + 0x15);
    }
  }
  FUN_0122c6f4(&local_108);
  plVar6 = local_d8;
  if (local_d8 != (void *)0x0) {
    FUN_00cae444(local_d8);
    operator_delete(plVar6);
  }
  return;
}

