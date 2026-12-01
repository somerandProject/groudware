// rea decompile_all
// name: FUN_00aac264
// address: 0xaac264
// body: available
// range: 0xaac264-0xaac99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aac264(long param_1,int param_2)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined *puVar7;
  char *pcVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined *puVar11;
  void *pvVar12;
  void *pvVar13;
  long lVar14;
  long lVar15;
  undefined1 *local_150;
  undefined8 uStack_148;
  undefined1 *local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined4 local_12c;
  long local_128;
  undefined *local_120;
  undefined *local_118;
  void *local_110;
  undefined8 local_108;
  int local_f8 [2];
  char *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  char *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char *local_c0;
  ulong uStack_b8;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *local_90;
  undefined8 uStack_88;
  
  local_90 = (char *)((long)&uStack_88 + 4);
  uStack_88 = 0;
  local_f8[0] = param_2;
                    /* try { // try from 00aac29c to 00aac2c7 has its CatchHandler @ 00aac9b8 */
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_128,
               "/builds/master/acrobits/libsoftphone/shared/Registrator/DialogSubscriptionAgentSeparate.cpp"
               ,0xee0000005b,&local_90,0,uVar6);
  FUN_0121c4d4(&local_90);
  lVar15 = local_128;
  if (local_128 != 0) {
    local_90 = (char *)0x0;
    uStack_88 = uStack_88 & 0xffffffff00000000;
    uStack_e8 = 3;
    local_f0 = "%{}";
    uStack_a8 = CONCAT44(uStack_e4,3);
    local_a0 = (char *)0x0;
    uStack_98 = 0;
    local_b0 = "%{}";
                    /* try { // try from 00aac304 to 00aac367 has its CatchHandler @ 00aac9cc */
    FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
    lVar15 = lVar15 + 0x40;
    uStack_b8 = uStack_88;
    local_c0 = local_90;
    FUN_0117db64(lVar15,&local_c0);
    uStack_d8 = CONCAT44(uStack_94,uStack_98);
    _uStack_c8 = CONCAT44(uStack_c4,0x38);
    local_d0 = "DialogSubscriptionAgentSeparate::resetDialogEvents_Basic";
    local_e0 = local_a0;
    FUN_0117d7a0(lVar15,&local_d0,&local_e0);
    FUN_0117dc58(lVar15,&local_f0);
    local_a0 = "%{}";
    uStack_88._0_4_ = 10;
    local_90 = "Reset Type";
    uStack_98 = 3;
                    /* try { // try from 00aac388 to 00aac39b has its CatchHandler @ 00aac9b4 */
    uVar6 = FUN_00aa9bb4(&local_128,&local_90,&local_a0,local_f8);
    local_12c = *(undefined4 *)(param_1 + 0x18);
    local_a0 = "%{}";
    uStack_98 = 3;
    local_90 = "Active Subscription Count";
    uStack_88._0_4_ = 0x19;
                    /* try { // try from 00aac3c0 to 00aac3cf has its CatchHandler @ 00aac9b0 */
    uVar6 = FUN_008e24ac(uVar6,&local_90,&local_a0,&local_12c);
    local_130 = *(undefined4 *)(param_1 + 0x28);
    local_a0 = "%{}";
    local_90 = "Pending Subscription Count";
    uStack_88 = CONCAT44(uStack_88._4_4_,0x1a);
    uStack_98 = 3;
                    /* try { // try from 00aac3f8 to 00aac407 has its CatchHandler @ 00aac9ac */
    uVar6 = FUN_008e24ac(uVar6,&local_90,&local_a0,&local_130);
    local_140 = (undefined1 *)((long)&uStack_138 + 4);
    local_a0 = (char *)((ulong)local_a0 & 0xffffffff00000000);
    uStack_138 = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      iVar4 = 0;
      do {
        iVar5 = 0;
        if (iVar4 != 0) {
                    /* try { // try from 00aac438 to 00aac447 has its CatchHandler @ 00aac9d8 */
          FUN_0121d138(&local_140,10,1);
          iVar5 = (int)local_a0;
        }
        local_90 = "[%{ 3d}] %{}, %{}";
        uStack_88 = CONCAT44(uStack_88._4_4_,0x11);
        local_b0 = (char *)CONCAT44(local_b0._4_4_,
                                    *(undefined4 *)
                                     (**(long **)(*(long *)(param_1 + 0x10) + (long)iVar5 * 0x10 + 8
                                                 ) + 0x18));
                    /* try { // try from 00aac46c to 00aac48b has its CatchHandler @ 00aac9e0 */
        FUN_00aad364(&local_140,&local_90,&local_a0,&local_b0);
        FUN_0117dc58(&local_140,&local_90);
        iVar4 = (int)local_a0 + 1;
        local_a0 = (char *)CONCAT44(local_a0._4_4_,iVar4);
      } while (iVar4 != *(int *)(param_1 + 0x18));
    }
    local_a0 = "%{}";
    uStack_88 = CONCAT44(uStack_88._4_4_,6);
    local_90 = "Active";
    uStack_98 = 3;
                    /* try { // try from 00aac4c4 to 00aac4d7 has its CatchHandler @ 00aac9a4 */
    uVar6 = FUN_008ad3f0(uVar6,&local_90,&local_a0,&local_140);
    local_150 = (undefined1 *)((long)&uStack_148 + 4);
    uStack_148 = 0;
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar9 = 0;
      do {
        if (uVar9 != 0) {
                    /* try { // try from 00aac504 to 00aac513 has its CatchHandler @ 00aac9d4 */
          FUN_0121d138(&local_150,10,1);
        }
        local_f0 = "[%{ 3d}] %{}";
        lVar15 = *(long *)(param_1 + 0x20);
        uStack_e8 = 0xc;
        uStack_b8 = CONCAT44(uStack_e4,0xc);
        local_a0 = (char *)0x0;
        uStack_98 = 0;
        local_b0 = (char *)0x0;
        uStack_a8 = uStack_a8 & 0xffffffff00000000;
        local_c0 = "[%{ 3d}] %{}";
                    /* try { // try from 00aac538 to 00aac603 has its CatchHandler @ 00aac9fc */
        FUN_0117da1c(&local_a0,&local_b0,&local_f0,&local_c0);
        uStack_c8 = uStack_98;
        uStack_c4 = uStack_94;
        local_d0 = local_a0;
        FUN_0117db64(&local_150,&local_d0);
        uStack_88 = uStack_a8;
        local_90 = local_b0;
        FUN_0117e344(&local_150,uVar9,0,4,&local_90);
        uStack_a8 = CONCAT44(uStack_e4,uStack_e8);
        local_90 = (char *)0x0;
        uStack_88 = uStack_88 & 0xffffffff00000000;
        local_a0 = (char *)0x0;
        uStack_98 = 0;
        local_b0 = local_f0;
        FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
        uStack_b8 = uStack_88;
        local_c0 = local_90;
        FUN_0117db64(&local_150,&local_c0);
        pcVar8 = *(char **)(lVar15 + uVar9 * 8);
        uStack_d8 = CONCAT44(uStack_94,uStack_98);
        local_d0 = "";
        if (pcVar8 != (char *)0x0) {
          local_d0 = pcVar8;
        }
        local_e0 = local_a0;
        _uStack_c8 = CONCAT44(uStack_c4,*(undefined4 *)(pcVar8 + -4));
        FUN_0117d7a0(&local_150,&local_d0,&local_e0);
        FUN_0117dc58(&local_150,&local_f0);
        uVar9 = uVar9 + 1;
      } while (uVar9 != *(uint *)(param_1 + 0x28));
    }
    local_a0 = "%{}";
    uStack_88 = CONCAT44(uStack_88._4_4_,7);
    local_90 = "Pending";
    uStack_98 = 3;
                    /* try { // try from 00aac634 to 00aac647 has its CatchHandler @ 00aac9a0 */
    FUN_008ad3f0(uVar6,&local_90,&local_a0,&local_150);
    FUN_0121c4d4(&local_150);
    FUN_0121c4d4(&local_140);
  }
  FUN_0109275c(&local_128);
  uVar3 = *(uint *)(param_1 + 0x18);
  plVar1 = (long *)(param_1 + 0x10);
  if (uVar3 != 0) {
    uVar9 = 0;
    do {
      puVar10 = *(undefined8 **)(*plVar1 + uVar9 * 0x10 + 8);
      FUN_00e4ceb0(*puVar10);
      FUN_00aaa79c(puVar10 + 1);
      if (local_f8[0] == 1) {
        iVar4 = *(int *)(param_1 + 0x28);
        plVar2 = (long *)(*(long *)(param_1 + 0x10) + uVar9 * 0x10);
        if (iVar4 == *(int *)(param_1 + 0x2c)) {
          FUN_00aae6a0((long *)(param_1 + 0x20),iVar4,0,plVar2,1);
        }
        else {
          lVar15 = *plVar2;
          lVar14 = *(long *)(param_1 + 0x20);
          iVar5 = iVar4;
          if (*(int *)(lVar15 + -4) != 0) {
            FUN_013a0a00(1,lVar15 + -8);
            iVar5 = *(int *)(param_1 + 0x28);
          }
          *(long *)(lVar14 + (long)iVar4 * 8) = lVar15;
          *(int *)(param_1 + 0x28) = iVar5 + 1;
        }
      }
      local_128 = 1;
      local_120 = &DAT_003217e4;
      local_118 = &DAT_003217e4;
      local_110 = (void *)0x0;
      local_108 = 0;
                    /* try { // try from 00aac75c to 00aac787 has its CatchHandler @ 00aac9e8 */
      lVar15 = (**(code **)(**(long **)(param_1 + 8) + 0x10))();
      local_90 = "";
      if (*(char **)(lVar15 + 0x58) != (char *)0x0) {
        local_90 = *(char **)(lVar15 + 0x58);
      }
      uStack_88 = CONCAT44(uStack_88._4_4_,*(undefined4 *)(lVar15 + 0x60));
      puVar7 = (undefined *)FUN_0121b4a8(&local_90);
      if (*(int *)(local_120 + -4) != 0) {
        puVar11 = local_120 + -8;
        local_120 = puVar7;
        iVar4 = FUN_013a0a00(0xffffffff,puVar11);
        puVar7 = local_120;
        if (iVar4 == 1) {
          operator_delete__(puVar11);
          puVar7 = local_120;
        }
      }
      local_120 = puVar7;
      puVar7 = *(undefined **)(*plVar1 + uVar9 * 0x10);
      if (*(int *)((long)puVar7 + -4) != 0) {
        FUN_013a0a00(1,(long)puVar7 + -8);
      }
      if (*(int *)(local_118 + -4) != 0) {
        puVar11 = local_118 + -8;
        local_118 = puVar7;
        iVar4 = FUN_013a0a00(0xffffffff,puVar11);
        puVar7 = local_118;
        if (iVar4 == 1) {
          operator_delete__(puVar11);
          puVar7 = local_118;
        }
      }
      local_118 = puVar7;
                    /* try { // try from 00aac814 to 00aac81b has its CatchHandler @ 00aac9e8 */
      (**(code **)(**(long **)(param_1 + 8) + 0x40))(*(long **)(param_1 + 8),&local_128);
      if ((int)local_108 != 0) {
        iVar4 = (int)local_108;
        while( true ) {
          pvVar13 = local_110;
          iVar4 = iVar4 + -1;
          lVar14 = (long)(int)local_108 + -1;
          local_108 = CONCAT44(local_108._4_4_,(int)lVar14);
          lVar15 = *(long *)((long)local_110 + lVar14 * 0x28 + 0x10);
          if (*(int *)(lVar15 + -4) != 0) {
            pvVar12 = (void *)(lVar15 + -8);
            iVar5 = FUN_013a0a00(0xffffffff,pvVar12);
            if (iVar5 == 1) {
              operator_delete__(pvVar12);
            }
          }
          lVar15 = *(long *)((long)pvVar13 + lVar14 * 0x28 + 8);
          if (*(int *)(lVar15 + -4) != 0) {
            pvVar12 = (void *)(lVar15 + -8);
            iVar5 = FUN_013a0a00(0xffffffff,pvVar12);
            if (iVar5 == 1) {
              operator_delete__(pvVar12);
            }
          }
          lVar15 = *(long *)((long)pvVar13 + lVar14 * 0x28);
          if (*(int *)(lVar15 + -4) != 0) {
            pvVar13 = (void *)(lVar15 + -8);
            iVar5 = FUN_013a0a00(0xffffffff,pvVar13);
            if (iVar5 == 1) {
              operator_delete__(pvVar13);
            }
          }
          if (iVar4 == 0) break;
        }
      }
      if (local_108._4_4_ != 0) {
        memset(local_110,0,(long)local_108._4_4_ * 0x28);
      }
      if (local_110 != (void *)0x0) {
        operator_delete__(local_110);
      }
      local_108 = 0x3fffffff7fffffff;
      local_110 = (void *)0xffffffffffffffff;
      if (*(int *)((long)local_118 + -4) != 0) {
        pvVar13 = (void *)((long)local_118 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
      if (*(int *)((long)local_120 + -4) != 0) {
        pvVar13 = (void *)((long)local_120 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar3);
  }
  if (local_f8[0] == 1) {
    FUN_00aaa7a8(plVar1);
  }
  return;
}

