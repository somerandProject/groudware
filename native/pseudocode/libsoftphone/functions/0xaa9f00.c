// rea decompile_all
// name: FUN_00aa9f00
// address: 0xaa9f00
// body: available
// range: 0xaa9f00-0xaaa587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00aaa27c) */
/* WARNING: Removing unreachable block (ram,0x00aaa294) */

void FUN_00aa9f00(long param_1,long *param_2)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined4 *puVar7;
  void *pvVar8;
  void *pvVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  undefined4 *local_108;
  undefined4 local_100;
  long *local_f8;
  short *local_f0;
  undefined *puStack_e8;
  undefined *local_e0;
  void *local_d8;
  undefined8 local_d0;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  iVar2 = FUN_00aaa918((long *)(param_1 + 0x10));
  if (iVar2 == *(int *)(param_1 + 0x18)) {
    plVar13 = (long *)0x0;
  }
  else {
    plVar13 = *(long **)(*(long *)(param_1 + 0x10) + (long)iVar2 * 0x10 + 8);
  }
  local_60 = (char *)((long)&uStack_58 + 4);
  uStack_58 = 0;
                    /* try { // try from 00aa9f5c to 00aa9f87 has its CatchHandler @ 00aaa60c */
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,
               "/builds/master/acrobits/libsoftphone/shared/Registrator/DialogSubscriptionAgent.cpp"
               ,0x2000000053,&local_60,0,uVar5);
  FUN_0121c4d4(&local_60);
  psVar1 = local_f0;
  if (local_f0 != (short *)0x0) {
    local_60 = (char *)0x0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    uStack_58 = uStack_58 & 0xffffffff00000000;
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00aa9fc8 to 00aaa02b has its CatchHandler @ 00aaa620 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    psVar1 = psVar1 + 0x20;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(psVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x4a;
    local_a0 = "Registrator::DialogSubscriptionAgent::onDialogInfoSubscriptionStateChanged";
    local_b0 = local_70;
    FUN_0117d7a0(psVar1,&local_a0,&local_b0);
    FUN_0117dc58(psVar1,&local_c0);
    local_70 = &DAT_0029b1fb;
    uStack_58._0_4_ = 6;
    local_60 = "Entity";
    uStack_68 = 3;
                    /* try { // try from 00aaa04c to 00aaa05f has its CatchHandler @ 00aaa598 */
    uVar5 = FUN_00a01164(&local_f0,&local_60,&local_70,param_2);
    local_70 = &DAT_0029b1fb;
    uStack_68 = 3;
    local_60 = "Subscription State";
    uStack_58 = CONCAT44(uStack_58._4_4_,0x12);
    local_80 = (undefined *)CONCAT44(local_80._4_4_,*(undefined4 *)(*plVar13 + 0x18));
                    /* try { // try from 00aaa088 to 00aaa097 has its CatchHandler @ 00aaa594 */
    FUN_00aa9948(uVar5,&local_60,&local_70,&local_80);
  }
  FUN_0109275c(&local_f0);
  lVar14 = *param_2;
  lVar12 = *plVar13;
  if (*(int *)(lVar14 + -4) != 0) {
    FUN_013a0a00(1,lVar14 + -8);
  }
  FUN_0109b820(&local_f0);
  puVar10 = puStack_e8;
  psVar1 = local_f0;
                    /* try { // try from 00aaa0cc to 00aaa0d3 has its CatchHandler @ 00aaa5d8 */
  plVar6 = operator_new(0x28);
  *plVar6 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar6 + 1);
  plVar6[3] = param_1;
  *plVar6 = (long)&PTR_FUN_013d60c0;
  if (*(int *)(lVar14 + -4) != 0) {
    FUN_013a0a00(1,lVar14 + -8);
  }
  plVar6[4] = lVar14;
  plVar6[2] = (long)puVar10;
  plVar6[1] = (long)psVar1;
                    /* try { // try from 00aaa120 to 00aaa12b has its CatchHandler @ 00aaa5b0 */
  local_f8 = plVar6;
  FUN_00e4ce68(lVar12,&local_f8);
  if (local_f8 != (long *)0x0) {
    (**(code **)(*local_f8 + 8))();
  }
  local_f8 = (long *)0xffffffffffffffff;
  if (*(int *)(lVar14 + -4) != 0) {
    iVar2 = FUN_013a0a00(0xffffffff,(void *)(lVar14 + -8));
    if (iVar2 == 1) {
      operator_delete__((void *)(lVar14 + -8));
    }
  }
  lVar12 = *plVar13;
  iVar2 = *(int *)(lVar12 + 0x18);
  if (iVar2 == 2) {
    plVar13[2] = 0;
    *(undefined4 *)(plVar13 + 1) = 0;
  }
  else if (iVar2 == 4) {
    local_d8 = (void *)0x0;
    local_d0 = 0;
    local_f0 = (short *)0x1;
    puStack_e8 = &DAT_003217e4;
    local_e0 = &DAT_003217e4;
                    /* try { // try from 00aaa244 to 00aaa26f has its CatchHandler @ 00aaa59c */
    lVar12 = (**(code **)(**(long **)(param_1 + 8) + 0x10))();
    local_60 = "";
    if (*(char **)(lVar12 + 0x58) != (char *)0x0) {
      local_60 = *(char **)(lVar12 + 0x58);
    }
    uStack_58 = CONCAT44(uStack_58._4_4_,*(undefined4 *)(lVar12 + 0x60));
    puStack_e8 = (undefined *)FUN_0121b4a8(&local_60);
    puVar10 = (undefined *)*param_2;
    if (*(int *)(puVar10 + -4) != 0) {
      FUN_013a0a00(1,puVar10 + -8);
    }
    if (*(int *)(local_e0 + -4) != 0) {
      puVar11 = local_e0 + -8;
      local_e0 = puVar10;
      iVar2 = FUN_013a0a00(0xffffffff,puVar11);
      puVar10 = local_e0;
      if (iVar2 == 1) {
        operator_delete__(puVar11);
        puVar10 = local_e0;
      }
    }
    local_e0 = puVar10;
                    /* try { // try from 00aaa2f4 to 00aaa303 has its CatchHandler @ 00aaa59c */
    (**(code **)(**(long **)(param_1 + 8) + 0x40))(*(long **)(param_1 + 8),&local_f0);
    FUN_00e4b6c4(*plVar13);
    if ((int)local_d0 != 0) {
      iVar2 = (int)local_d0;
      while( true ) {
        pvVar9 = local_d8;
        iVar2 = iVar2 + -1;
        lVar14 = (long)(int)local_d0 + -1;
        local_d0 = CONCAT44(local_d0._4_4_,(int)lVar14);
        lVar12 = *(long *)((long)local_d8 + lVar14 * 0x28 + 0x10);
        if (*(int *)(lVar12 + -4) != 0) {
          pvVar8 = (void *)(lVar12 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
          if (iVar3 == 1) {
            operator_delete__(pvVar8);
          }
        }
        lVar12 = *(long *)((long)pvVar9 + lVar14 * 0x28 + 8);
        if (*(int *)(lVar12 + -4) != 0) {
          pvVar8 = (void *)(lVar12 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
          if (iVar3 == 1) {
            operator_delete__(pvVar8);
          }
        }
        lVar12 = *(long *)((long)pvVar9 + lVar14 * 0x28);
        if (*(int *)(lVar12 + -4) != 0) {
          pvVar9 = (void *)(lVar12 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar9);
          if (iVar3 == 1) {
            operator_delete__(pvVar9);
          }
        }
        if (iVar2 == 0) break;
      }
    }
    if (local_d0._4_4_ != 0) {
      memset(local_d8,0,(long)local_d0._4_4_ * 0x28);
    }
    if (local_d8 != (void *)0x0) {
      operator_delete__(local_d8);
    }
    local_d8 = (void *)0xffffffffffffffff;
    local_d0 = 0x3fffffff7fffffff;
    if (*(int *)(local_e0 + -4) != 0) {
      puVar10 = local_e0 + -8;
      iVar2 = FUN_013a0a00(0xffffffff,puVar10);
      if (iVar2 == 1) {
        operator_delete__(puVar10);
      }
    }
    if (*(int *)((long)puStack_e8 + -4) != 0) {
      pvVar9 = (void *)((long)puStack_e8 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar2 == 1) {
        operator_delete__(pvVar9);
      }
    }
  }
  else if (iVar2 == 5) {
    FUN_0121c350(&local_f0,lVar12 + 0xd0,0,0x7fffffff);
                    /* try { // try from 00aaa1b0 to 00aaa1bf has its CatchHandler @ 00aaa588 */
    FUN_0121c350(&local_e0,lVar12 + 0xe0,0,0x7fffffff);
    if ((int)puStack_e8 == 3) {
      psVar1 = (short *)&DAT_002bc31a;
      if (local_f0 != (short *)0x0) {
        psVar1 = local_f0;
      }
      uVar5 = 1;
      if (*psVar1 == 0x3034 && (char)psVar1[1] == '4') {
        uVar5 = 2;
      }
    }
    else {
      uVar5 = 1;
    }
    FUN_0121c4d4(&local_e0);
    FUN_0121c4d4(&local_f0);
    puVar7 = (undefined4 *)*param_2;
    local_108 = &DAT_002bc31a;
    if (puVar7 != (undefined4 *)0x0) {
      local_108 = puVar7;
    }
    local_100 = puVar7[-1];
    (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8),&local_108,uVar5);
    FUN_00e4b6c4(*plVar13);
    FUN_01202668(&local_f0,0);
    lVar14 = FUN_01181944(param_1 + 0x30,&local_f0);
    lVar12 = plVar13[1];
    iVar2 = FUN_012025c0(lVar14 + 4,30000);
    iVar2 = (int)lVar12 + iVar2 + 30000;
    iVar4 = FUN_012025c0(lVar14 + 4,30000);
    iVar3 = iVar4 + 270000;
    if (iVar2 <= iVar4 + 270000) {
      iVar3 = iVar2;
    }
    *(int *)(plVar13 + 1) = iVar3;
    lVar14 = FUN_01236a90();
    lVar12 = (lVar14 - DAT_0149a2c8) / 1000000000;
    plVar13[2] = (long)(int)plVar13[1] + lVar12 * 1000 +
                 (long)(((int)(lVar14 - DAT_0149a2c8) + (int)lVar12 * -1000000000) / 1000000);
  }
  return;
}

