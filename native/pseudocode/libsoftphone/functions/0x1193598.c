// rea decompile_all
// name: FUN_01193598
// address: 0x1193598
// body: available
// range: 0x1193598-0x1193ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1193ae4 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01193598(undefined8 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  void *pvVar8;
  long *plVar9;
  int iVar10;
  long *local_108;
  long *local_100;
  undefined **local_f8;
  undefined8 *puStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined3 uStack_d4;
  undefined ***local_d0;
  undefined1 auStack_c7 [32];
  undefined1 auStack_a7 [55];
  long local_70;
  undefined4 local_68;
  undefined1 *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  switch(*(undefined4 *)((long)param_1 + 0xb4)) {
  case 0:
    iVar6 = *(int *)(param_1 + 2);
    if (iVar6 != 0) {
      iVar10 = iVar6;
      while( true ) {
        iVar10 = iVar10 + -1;
        puVar1 = (undefined8 *)(param_1[1] + ((long)iVar6 + -1) * 0x10);
        *(int *)(param_1 + 2) = (int)((long)iVar6 + -1);
        pvVar8 = (void *)*puVar1;
        *(undefined4 *)(puVar1 + 1) = 0;
        if (*(int *)((long)puVar1 + 0xc) != 0) {
          memset(pvVar8,0,(long)*(int *)((long)puVar1 + 0xc));
          pvVar8 = (void *)*puVar1;
        }
        if (pvVar8 != (void *)0x0) {
          operator_delete__(pvVar8);
        }
        *puVar1 = 0xffffffffffffffff;
        puVar1[1] = 0x3fffffff7fffffff;
        if (iVar10 == 0) break;
        iVar6 = *(int *)(param_1 + 2);
      }
    }
    iVar6 = *(int *)(param_1 + 0xc);
    param_1[3] = 0;
    if (iVar6 != 0) {
      iVar10 = iVar6;
      while( true ) {
        iVar10 = iVar10 + -1;
        puVar1 = (undefined8 *)(param_1[0xb] + ((long)iVar6 + -1) * 0x10);
        *(int *)(param_1 + 0xc) = (int)((long)iVar6 + -1);
        pvVar8 = (void *)*puVar1;
        *(undefined4 *)(puVar1 + 1) = 0;
        if (*(int *)((long)puVar1 + 0xc) != 0) {
          memset(pvVar8,0,(long)*(int *)((long)puVar1 + 0xc));
          pvVar8 = (void *)*puVar1;
        }
        if (pvVar8 != (void *)0x0) {
          operator_delete__(pvVar8);
        }
        *puVar1 = 0xffffffffffffffff;
        puVar1[1] = 0x3fffffff7fffffff;
        if (iVar10 == 0) break;
        iVar6 = *(int *)(param_1 + 0xc);
      }
    }
    param_1[0xd] = 0;
    if (*(int *)(param_1 + 0x1b) != 0) {
      iVar6 = *(int *)(param_1 + 0x1b) + -1;
      *(int *)(param_1 + 0x1b) = iVar6;
      FUN_0121c4d4(param_1[0x1a] + (long)iVar6 * 0x30 + 0x20);
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        iVar10 = *(int *)(param_1 + 0x1b);
        *(int *)(param_1 + 0x1b) = (int)((long)iVar10 + -1);
        FUN_0121c4d4(param_1[0x1a] + ((long)iVar10 + -1) * 0x30 + 0x20);
      }
    }
    FUN_0119d1b0(&local_f8);
    local_70 = (long)param_1 + 0xf1;
    local_60 = (undefined1 *)((long)&local_e8 + 1);
    param_1[0x1d] = puStack_f0;
    param_1[0x1c] = local_f8;
    *(undefined1 *)(param_1 + 0x1e) = (undefined1)local_e8;
    local_68 = 0x20;
    uStack_58 = 0x20;
    FUN_0070e68c(&local_70,&local_60);
    local_70 = (long)param_1 + 0x111;
    local_60 = auStack_c7;
    local_68 = 0x20;
    uStack_58 = 0x20;
    FUN_0070e68c(&local_70,&local_60);
    local_70 = (long)param_1 + 0x131;
    local_60 = auStack_a7;
    local_68 = 0x30;
    uStack_58 = 0x30;
    FUN_0070e68c(&local_70,&local_60);
    FUN_0119d1c0(&local_f8);
    (**(code **)(*(long *)param_1[0x9e] + 0x20))();
    FUN_011b8414(param_1 + 0xb3);
    pvVar8 = (void *)param_1[0xda];
    param_1[0xda] = 0;
    *(undefined2 *)(param_1 + 0xd9) = 0xffff;
    if (pvVar8 != (void *)0x0) {
      FUN_01197e0c(pvVar8);
      operator_delete(pvVar8);
    }
    break;
  case 2:
    lVar7 = param_1[0xda];
    FUN_0109b820(&local_60);
    uStack_d4 = 0;
    uStack_d8 = 0;
    local_f8 = &PTR_LAB_013f5d50;
    local_d0 = &local_f8;
    local_e8 = &LAB_01193bb4;
    uStack_e0 = 0;
    puStack_f0 = param_1;
                    /* try { // try from 011936b0 to 011936b7 has its CatchHandler @ 01193b90 */
    plVar9 = operator_new(0x48);
    *plVar9 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar9 + 1);
    plVar9[8] = 0;
    *plVar9 = (long)&PTR_LAB_013ccaa8;
    plVar9[4] = 0;
    plVar9[3] = 0;
    plVar9[6] = 0;
    plVar9[5] = 0;
    *(undefined8 *)((long)plVar9 + 0x37) = 0;
    if (local_d0 != (undefined ***)0x0) {
                    /* try { // try from 01193704 to 01193707 has its CatchHandler @ 01193b00 */
      lVar5 = (*(code *)(*local_d0)[2])();
      plVar9[8] = lVar5;
    }
    plVar9[2] = CONCAT44(uStack_54,uStack_58);
    plVar9[1] = (long)local_60;
                    /* try { // try from 0119371c to 01193727 has its CatchHandler @ 01193b18 */
    local_100 = plVar9;
    FUN_0109ed60(lVar7 + 0x228,&local_100,15000);
    if (local_100 != (long *)0x0) {
      (**(code **)(*local_100 + 8))();
    }
    local_100 = (long *)0xffffffffffffffff;
    (**(code **)(*(long *)param_1[0x9e] + 0x10))();
    FUN_011b8210(param_1 + 0xb3,*(undefined2 *)param_1[0xda],((undefined2 *)param_1[0xda])[1]);
    FUN_01193c44(param_1);
    break;
  case 4:
    lVar7 = param_1[0xda];
    FUN_0109b820(&local_60);
    uStack_d4 = 0;
    uStack_d8 = 0;
    local_f8 = &PTR_LAB_013f5d50;
    local_d0 = &local_f8;
    local_e8 = &LAB_01193bb4;
    uStack_e0 = 0;
    puStack_f0 = param_1;
                    /* try { // try from 011937b0 to 011937b7 has its CatchHandler @ 01193b70 */
    plVar9 = operator_new(0x48);
    *plVar9 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar9 + 1);
    plVar9[8] = 0;
    *plVar9 = (long)&PTR_LAB_013ccaa8;
    plVar9[4] = 0;
    plVar9[3] = 0;
    plVar9[6] = 0;
    plVar9[5] = 0;
    *(undefined8 *)((long)plVar9 + 0x37) = 0;
    if (local_d0 != (undefined ***)0x0) {
                    /* try { // try from 01193804 to 01193807 has its CatchHandler @ 01193ae8 */
      lVar5 = (*(code *)(*local_d0)[2])();
      plVar9[8] = lVar5;
    }
    plVar9[2] = CONCAT44(uStack_54,uStack_58);
    plVar9[1] = (long)local_60;
                    /* try { // try from 0119381c to 01193827 has its CatchHandler @ 01193b44 */
    local_108 = plVar9;
    FUN_0109ed60(lVar7 + 0x228,&local_108,15000);
    if (local_108 != (long *)0x0) {
      (**(code **)(*local_108 + 8))();
    }
    break;
  case 5:
    pvVar8 = (void *)param_1[0xda];
    param_1[0xda] = 0;
    if (pvVar8 != (void *)0x0) {
      FUN_01197e0c(pvVar8);
      operator_delete(pvVar8);
    }
    plVar9 = (long *)*param_1;
    uVar2 = *(uint *)(plVar9 + 2);
    if (*(uint *)((long)plVar9 + 0x14) != uVar2) {
      uVar3 = *(uint *)(plVar9 + 1);
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = uVar2 / uVar3;
      }
      if (*(int *)(*plVar9 + (long)(int)(uVar2 - uVar4 * uVar3) * 0x10 + 8) != 0) goto LAB_01193a34;
    }
    if ((char)plVar9[9] != '\0') {
LAB_01193a34:
      FUN_01193eb4(param_1);
                    /* WARNING: Could not recover jumptable at 0x01193a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)**(undefined8 **)plVar9[8])();
      return;
    }
    break;
  case 6:
  case 7:
    lVar7 = param_1[0xda];
    if (lVar7 != 0) {
      pvVar8 = *(void **)(lVar7 + 0x100);
      if (pvVar8 != (void *)0x0) {
        if (*(char *)((long)pvVar8 + 0x28) == '\0') {
          *(undefined8 *)(lVar7 + 0x100) = 0;
          FUN_01198400(pvVar8);
          operator_delete(pvVar8);
        }
        else {
          FUN_0109f158((long)pvVar8 + 0x10);
        }
      }
      pvVar8 = *(void **)(param_1[0xda] + 0x108);
      if (pvVar8 != (void *)0x0) {
        if (*(char *)((long)pvVar8 + 0x28) == '\0') {
          *(undefined8 *)(param_1[0xda] + 0x108) = 0;
          FUN_0118ef64(pvVar8);
          operator_delete(pvVar8);
          return;
        }
        FUN_0109f158((long)pvVar8 + 0x10);
      }
    }
  }
  return;
}

