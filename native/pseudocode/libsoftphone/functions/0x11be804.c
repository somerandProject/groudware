// rea decompile_all
// name: FUN_011be804
// address: 0x11be804
// body: available
// range: 0x11be804-0x11bed83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11bed80 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011be804(undefined8 *param_1)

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
  undefined4 local_58;
  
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
    local_58 = 0x20;
    FUN_0070e68c(&local_70,&local_60);
    local_70 = (long)param_1 + 0x111;
    local_60 = auStack_c7;
    local_68 = 0x20;
    local_58 = 0x20;
    FUN_0070e68c(&local_70,&local_60);
    local_70 = (long)param_1 + 0x131;
    local_60 = auStack_a7;
    local_68 = 0x30;
    local_58 = 0x30;
    FUN_0070e68c(&local_70,&local_60);
    FUN_0119d1c0(&local_f8);
    (**(code **)(*(long *)param_1[0x9e] + 0x20))();
    FUN_011b8414(param_1 + 0xb3);
    pvVar8 = (void *)param_1[0xda];
    param_1[0xda] = 0;
    *(undefined2 *)(param_1 + 0xd9) = 0xffff;
    if (pvVar8 != (void *)0x0) {
      FUN_011c6308(pvVar8);
      operator_delete(pvVar8);
    }
    break;
  case 2:
    lVar7 = param_1[0xda];
    uStack_d4 = 0;
    uStack_d8 = 0;
    local_f8 = &PTR_LAB_013f6be8;
    local_d0 = &local_f8;
    local_e8 = &LAB_011beee4;
    uStack_e0 = 0;
    puStack_f0 = param_1;
                    /* try { // try from 011be908 to 011be90f has its CatchHandler @ 011bedf4 */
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
                    /* try { // try from 011be95c to 011be95f has its CatchHandler @ 011bed88 */
      lVar5 = (*(code *)(*local_d0)[2])();
      plVar9[8] = lVar5;
    }
    lVar5 = param_1[0xda];
    plVar9[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp";
    plVar9[2] = 0x1860000003c;
                    /* try { // try from 011be988 to 011be98f has its CatchHandler @ 011bed98 */
    local_100 = plVar9;
    FUN_0109ed60(lVar7 + 0x1b8,&local_100,*(undefined4 *)(lVar5 + 0x78));
    if (local_100 != (long *)0x0) {
      (**(code **)(*local_100 + 8))();
    }
    local_100 = (long *)0xffffffffffffffff;
    (**(code **)(*(long *)param_1[0x9e] + 0x10))();
    FUN_011b8210(param_1 + 0xb3,*(undefined2 *)param_1[0xda],((undefined2 *)param_1[0xda])[1]);
    FUN_011bf218(param_1);
    break;
  case 3:
    lVar7 = param_1[0xda];
    uStack_d4 = 0;
    uStack_d8 = 0;
    local_f8 = &PTR_LAB_013f6be8;
    local_d0 = &local_f8;
    local_e8 = &LAB_011beee4;
    uStack_e0 = 0;
    puStack_f0 = param_1;
                    /* try { // try from 011bea08 to 011bea0f has its CatchHandler @ 011bedf0 */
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
                    /* try { // try from 011bea5c to 011bea5f has its CatchHandler @ 011bed84 */
      lVar5 = (*(code *)(*local_d0)[2])();
      plVar9[8] = lVar5;
    }
    lVar5 = param_1[0xda];
    plVar9[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp";
    plVar9[2] = 0x1990000003c;
                    /* try { // try from 011bea88 to 011bea8f has its CatchHandler @ 011bedc4 */
    local_108 = plVar9;
    FUN_0109ed60(lVar7 + 0x1b8,&local_108,*(undefined4 *)(lVar5 + 0x78));
    if (local_108 != (long *)0x0) {
      (**(code **)(*local_108 + 8))();
    }
    break;
  case 5:
    pvVar8 = (void *)param_1[0xda];
    param_1[0xda] = 0;
    if (pvVar8 != (void *)0x0) {
      FUN_011c6308(pvVar8);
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
      if (*(int *)(*plVar9 + (long)(int)(uVar2 - uVar4 * uVar3) * 0x10 + 8) != 0) goto LAB_011bec9c;
    }
    if ((char)plVar9[9] != '\0') {
LAB_011bec9c:
      FUN_011bf43c(param_1);
                    /* WARNING: Could not recover jumptable at 0x011beccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)**(undefined8 **)plVar9[8])();
      return;
    }
    break;
  case 6:
  case 7:
    lVar7 = param_1[0xda];
    if (lVar7 != 0) {
      pvVar8 = *(void **)(lVar7 + 0xc0);
      if (pvVar8 != (void *)0x0) {
        if (*(char *)((long)pvVar8 + 0x28) == '\0') {
          *(undefined8 *)(lVar7 + 0xc0) = 0;
          FUN_011c7500(pvVar8);
          operator_delete(pvVar8);
        }
        else {
          FUN_0109f158((long)pvVar8 + 0x10);
        }
      }
      pvVar8 = *(void **)(param_1[0xda] + 200);
      if (pvVar8 != (void *)0x0) {
        if (*(char *)((long)pvVar8 + 0x28) == '\0') {
          *(undefined8 *)(param_1[0xda] + 200) = 0;
          FUN_011c76b8(pvVar8);
          operator_delete(pvVar8);
        }
        else {
          FUN_0109f158((long)pvVar8 + 0x10);
        }
      }
      pvVar8 = *(void **)(param_1[0xda] + 0xd0);
      if (pvVar8 != (void *)0x0) {
        if (*(char *)((long)pvVar8 + 0x28) == '\0') {
          *(undefined8 *)(param_1[0xda] + 0xd0) = 0;
          FUN_011c7870(pvVar8);
          operator_delete(pvVar8);
          return;
        }
        FUN_0109f158((long)pvVar8 + 0x10);
      }
    }
  }
  return;
}

