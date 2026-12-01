// rea decompile_all
// name: FUN_00cb3ddc
// address: 0xcb3ddc
// body: available
// range: 0xcb3ddc-0xcb4233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cb3ddc(long *param_1)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  undefined4 *puVar12;
  long lVar13;
  long lVar14;
  undefined **local_120;
  long *plStack_118;
  undefined1 *local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined3 uStack_fc;
  undefined ***local_f8;
  long *local_f0;
  long *local_e8;
  char *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 *local_c0;
  uint local_b8;
  long *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  long *local_78;
  uint uStack_70;
  int iStack_6c;
  
  iVar2 = *(int *)((long)param_1 + 0xc);
  if (iVar2 != 3 && iVar2 != 0) {
    return;
  }
  *(int *)(param_1 + 1) = iVar2;
  *(undefined4 *)((long)param_1 + 0xc) = 1;
  FUN_0109f05c(param_1 + 2);
  iVar2 = *(int *)((long)param_1 + 0x11c);
  if (0x15 < iVar2) goto LAB_00cb3ec0;
  plVar3 = operator_new__(0xb0);
  uStack_70 = *(uint *)(param_1 + 0x23);
  uVar5 = (ulong)uStack_70;
  local_78 = (long *)param_1[0x22];
  if (uStack_70 != 0) {
    if ((uStack_70 < 4) || ((plVar3 < local_78 + uVar5 && (local_78 < plVar3 + uVar5)))) {
      uVar8 = 0;
LAB_00cb3e74:
      lVar10 = uVar5 - uVar8;
      plVar7 = local_78 + uVar8;
      plVar9 = plVar3 + uVar8;
      do {
        lVar10 = lVar10 + -1;
        *plVar9 = *plVar7;
        *plVar7 = 0;
        plVar7 = plVar7 + 1;
        plVar9 = plVar9 + 1;
      } while (lVar10 != 0);
    }
    else {
      uVar8 = uVar5 & 0xfffffffc;
      plVar7 = plVar3 + 2;
      plVar9 = local_78 + 2;
      uVar11 = uVar8;
      do {
        lVar10 = plVar9[-2];
        lVar14 = plVar9[1];
        lVar13 = *plVar9;
        uVar11 = uVar11 - 4;
        plVar7[-1] = plVar9[-1];
        plVar7[-2] = lVar10;
        plVar7[1] = lVar14;
        *plVar7 = lVar13;
        plVar7 = plVar7 + 4;
        plVar9[-1] = 0;
        plVar9[-2] = 0;
        plVar9[1] = 0;
        *plVar9 = 0;
        plVar9 = plVar9 + 4;
      } while (uVar11 != 0);
      if (uVar8 != uVar5) goto LAB_00cb3e74;
    }
    local_78 = (long *)param_1[0x22];
  }
  param_1[0x22] = (long)plVar3;
  *(undefined4 *)((long)param_1 + 0x11c) = 0x16;
  iStack_6c = iVar2;
  FUN_008bbe58(&local_78);
LAB_00cb3ec0:
  lVar10 = 0;
  do {
    puVar4 = (undefined8 *)param_1[0x21];
    if ((puVar4 == (undefined8 *)0x0) ||
       (uVar5 = (**(code **)*puVar4)(puVar4,*(undefined4 *)((long)&DAT_013e3710 + lVar10)),
       (uVar5 & 1) != 0)) {
      plVar3 = operator_new(0xa8);
      plVar3[5] = 0;
      local_78 = (long *)&DAT_0029bc14;
      plVar7 = plVar3 + 2;
      *plVar7 = (long)plVar3 + 0x1c;
      plVar3[9] = 0;
      plVar3[8] = 0;
      plVar3[0xb] = 0;
      plVar3[10] = 0;
      *plVar3 = (long)plVar3 + 0xc;
      plVar3[1] = 0;
      plVar3[7] = 0;
      plVar3[6] = 0;
      plVar3[10] = (long)plVar3 + 0x5c;
      plVar3[3] = 0;
      plVar3[4] = (long)plVar3 + 0x2c;
      plVar3[0x11] = 0;
      plVar3[0x10] = 0;
      plVar3[0x13] = 0;
      plVar3[0x12] = 0;
      plVar3[0x14] = 0;
      plVar3[0xc] = (long)plVar3 + 0x6c;
      plVar3[0xd] = 0;
      plVar3[0xe] = (long)plVar3 + 0x7c;
      plVar3[0xf] = 0;
      uStack_70 = 3;
                    /* try { // try from 00cb3f7c to 00cb3f83 has its CatchHandler @ 00cb4268 */
      local_e8 = plVar3;
      FUN_0121cc9c(plVar3,&local_78);
      puVar12 = *(undefined4 **)((long)&PTR_s__AnonymousCallRejection_013e3700 + lVar10);
      lVar13 = *param_1;
                    /* try { // try from 00cb3f8c to 00cb3f97 has its CatchHandler @ 00cb4264 */
      uVar1 = __strlen_chk(puVar12,0xffffffffffffffff);
      local_78 = (long *)0x0;
      uStack_70 = 0;
      local_88 = 0;
      local_e0 = "/com.broadsoft.xsi-actions/v2.0/user/%{}/services%{}";
      uStack_80 = 0;
      uStack_d8 = 0x34;
      uStack_98 = CONCAT44(uStack_d4,0x34);
      local_a0 = "/com.broadsoft.xsi-actions/v2.0/user/%{}/services%{}";
                    /* try { // try from 00cb3fc8 to 00cb4097 has its CatchHandler @ 00cb426c */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(iStack_6c,uStack_70);
      local_b0 = local_78;
      FUN_0117db64(plVar7,&local_b0);
      puVar6 = *(undefined4 **)(lVar13 + 0x28);
      local_b8 = *(undefined4 *)(lVar13 + 0x30);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_c0 = &DAT_002bc31a;
      if (puVar6 != (undefined4 *)0x0) {
        local_c0 = puVar6;
      }
      local_d0 = local_88;
      FUN_0117d7a0(plVar7,&local_c0,&local_d0);
      uStack_98 = CONCAT44(uStack_d4,uStack_d8);
      local_78 = (long *)0x0;
      uStack_70 = 0;
      local_88 = 0;
      uStack_80 = 0;
      local_a0 = local_e0;
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(iStack_6c,uStack_70);
      local_b0 = local_78;
      FUN_0117db64(plVar7,&local_b0);
      local_b8 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_d0 = local_88;
      local_c0 = puVar12;
      FUN_0117d7a0(plVar7,&local_c0,&local_d0);
      FUN_0117dc58(plVar7,&local_e0);
      local_e8 = (void *)0x0;
      local_100 = 0;
      uStack_fc = 0;
      local_120 = &PTR_LAB_013e3ba0;
      local_f8 = &local_120;
      local_110 = &LAB_00cb4280;
      uStack_108 = 0;
                    /* try { // try from 00cb40c0 to 00cb40cf has its CatchHandler @ 00cb424c */
      plStack_118 = param_1;
      local_f0 = plVar3;
      FUN_00cb7b7c(&local_78,*param_1,&local_f0,&local_120);
      if (local_f8 != (undefined ***)0x0) {
                    /* try { // try from 00cb40e0 to 00cb40e7 has its CatchHandler @ 00cb4248 */
        (*(code *)(*local_f8)[3])(local_f8,&local_120);
        local_f8 = (undefined ***)0x0;
      }
      plVar3 = local_f0;
      if (local_f0 != (long *)0x0) {
        FUN_00cae444(local_f0);
        operator_delete(plVar3);
      }
      local_f0 = (long *)0xffffffffffffffff;
      if (local_78 != (long *)0x0) {
        iVar2 = (int)param_1[0x23];
        if (iVar2 == *(int *)((long)param_1 + 0x11c)) {
                    /* try { // try from 00cb4124 to 00cb4133 has its CatchHandler @ 00cb4238 */
          FUN_008bafcc(param_1 + 0x22,(long)iVar2,0,&local_78);
          plVar3 = local_78;
          if ((local_78 != (long *)0x0) &&
             (iVar2 = FUN_013a0a00(0xffffffff,local_78 + 1), iVar2 == 1)) {
                    /* try { // try from 00cb4158 to 00cb415f has its CatchHandler @ 00cb4234 */
            (**(code **)(*plVar3 + 0x10))(plVar3);
            iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
            if (iVar2 == 1) {
              (**(code **)(*plVar3 + 8))(plVar3);
            }
          }
        }
        else {
          *(long **)(param_1[0x22] + (long)iVar2 * 8) = local_78;
          *(int *)(param_1 + 0x23) = iVar2 + 1;
        }
      }
      plVar3 = local_e8;
      if (local_e8 != (void *)0x0) {
        FUN_00cae444(local_e8);
        operator_delete(plVar3);
      }
    }
    lVar10 = lVar10 + 0x28;
  } while (lVar10 != 0x370);
  if (((int)param_1[0x23] == 0) && (*(int *)((long)param_1 + 0xc) != 3)) {
    *(int *)(param_1 + 1) = *(int *)((long)param_1 + 0xc);
    *(undefined4 *)((long)param_1 + 0xc) = 3;
    FUN_0109f05c(param_1 + 2);
  }
  return;
}

