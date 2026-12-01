// rea decompile_all
// name: FUN_00993300
// address: 0x993300
// body: available
// range: 0x993300-0x993b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00993300(long *param_1,long *param_2,long *param_3,undefined8 *param_4,undefined8 *param_5,
                 undefined8 *param_6)

{
  long *plVar1;
  undefined4 *__s2;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  int iVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  int *piVar12;
  int *piVar13;
  long lVar14;
  void *local_f0;
  undefined8 local_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined4 *local_d0;
  int local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined8 local_a8;
  void *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  void *local_88;
  undefined8 local_80;
  undefined4 *local_78;
  undefined8 local_70;
  
  param_1[1] = 0;
  *param_1 = 0;
  local_b0 = (undefined4 *)((long)&local_a8 + 4);
  param_1[3] = 0;
  param_1[2] = 0;
  local_a0 = (void *)0x0;
  local_98 = 0;
  local_a8 = 0;
  local_90 = &DAT_002bc31a;
  if ((undefined4 *)*param_6 != (undefined4 *)0x0) {
    local_90 = (undefined4 *)*param_6;
  }
  local_88 = (void *)CONCAT44(local_88._4_4_,*(undefined4 *)(param_6 + 1));
                    /* try { // try from 00993374 to 0099337f has its CatchHandler @ 00993b24 */
  FUN_01237b7c(&local_b0,&local_90);
                    /* try { // try from 00993380 to 0099338f has its CatchHandler @ 00993b20 */
  iVar5 = FUN_00994190(param_3,&PTR_DAT_013d00e0);
  if (iVar5 != (int)param_3[1]) {
    local_78 = (undefined4 *)((long)&local_70 + 4);
    local_90 = &DAT_002bc31a;
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      local_90 = (undefined4 *)*param_4;
    }
    local_70 = 0;
                    /* try { // try from 009933c0 to 009933cb has its CatchHandler @ 00993b1c */
    local_88._0_4_ = *(undefined4 *)(param_4 + 1);
    FUN_01237b7c(&local_78,&local_90);
    local_90 = &DAT_002cc260;
    if (local_b0 != (undefined4 *)0x0) {
      local_90 = local_b0;
    }
    local_88 = (void *)CONCAT44(local_88._4_4_,(undefined4)local_a8);
    iVar5 = FUN_0121e728(&local_78,&local_90,0);
    if (iVar5 != 0x7fffffff) {
      do {
        iVar2 = (int)param_1[1];
        if (iVar2 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00993b08 to 00993b17 has its CatchHandler @ 00993b48 */
          FUN_00789ebc(param_1,(long)iVar2,0,iVar5,1);
        }
        else {
          *(int *)(*param_1 + (long)iVar2 * 4) = iVar5;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
        local_90 = &DAT_002cc260;
        if (local_b0 != (undefined4 *)0x0) {
          local_90 = local_b0;
        }
        local_88 = (void *)CONCAT44(local_88._4_4_,(undefined4)local_a8);
        iVar5 = FUN_0121e728(&local_78,&local_90,iVar5 + 1);
      } while (iVar5 != 0x7fffffff);
    }
    FUN_0121c8d0(&local_78);
  }
                    /* try { // try from 00993410 to 00993467 has its CatchHandler @ 00993b28 */
  iVar5 = FUN_00994190(param_3,&PTR_s_contactEntries_013d00a0);
  lVar14 = *param_3 + (long)iVar5 * 0x20;
  if (iVar5 != (int)param_3[1]) {
    local_b8 = *(undefined4 *)(param_5 + 1);
    local_c0 = &DAT_002bc31a;
    if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
      local_c0 = (undefined4 *)*param_5;
    }
    FUN_01097108(&local_a0,&local_c0,0);
    iVar5 = *(int *)(lVar14 + 0x18);
    if (iVar5 != 0) {
      lVar14 = *(long *)(lVar14 + 0x10);
      lVar7 = lVar14 + (long)iVar5 * 0x18;
      do {
        if ((int)local_98 < 2) {
          lVar9 = 1;
        }
        else {
          lVar11 = 0;
          lVar9 = 1;
          do {
            pvVar3 = local_a0;
            iVar5 = *(int *)((long)local_a0 + lVar11 + 0x18);
            if (iVar5 != 3) {
              if (iVar5 - 1U < 3) {
                    /* try { // try from 00993504 to 00993507 has its CatchHandler @ 00993b94 */
                FUN_01096c14();
              }
              *(undefined4 *)((long)pvVar3 + lVar11 + 0x18) = 3;
              *(undefined8 *)((long)pvVar3 + lVar11 + 0x20) = 0;
              *(undefined8 *)((long)pvVar3 + lVar11 + 0x28) = 0;
            }
            lVar8 = (long)pvVar3 + lVar11 + 0x20;
            local_78 = (undefined4 *)&DAT_0029bc3a;
            local_70 = CONCAT44(local_70._4_4_,3);
                    /* try { // try from 00993530 to 0099353b has its CatchHandler @ 00993bbc */
            iVar5 = FUN_0070c664(lVar8,&local_78);
            if (iVar5 == *(int *)((long)pvVar3 + lVar11 + 0x28)) {
              local_90 = (undefined4 *)((ulong)local_90 & 0xffffffff00000000);
                    /* try { // try from 00993550 to 0099355f has its CatchHandler @ 00993ba0 */
              FUN_008bee48(lVar8,&local_78,&local_90);
                    /* try { // try from 00993560 to 00993567 has its CatchHandler @ 00993b9c */
              FUN_01096c14(&local_90);
                    /* try { // try from 00993568 to 009935cb has its CatchHandler @ 00993bbc */
              iVar5 = FUN_0070c664(lVar8,&local_78);
              piVar12 = (int *)0x0;
              if (iVar5 != *(int *)((long)pvVar3 + lVar11 + 0x28)) {
                piVar12 = (int *)(*(long *)((long)pvVar3 + lVar11 + 0x20) + (long)iVar5 * 0x28 +
                                 0x10);
              }
            }
            else {
              piVar12 = (int *)(*(long *)((long)pvVar3 + lVar11 + 0x20) + (long)iVar5 * 0x28 + 0x10)
              ;
            }
            if (*piVar12 == 5) {
              lVar8 = *(long *)(piVar12 + 2);
            }
            else {
              if (*piVar12 - 1U < 3) {
                FUN_01096c14(piVar12);
              }
              lVar8 = 0;
              *piVar12 = 5;
              piVar12[2] = 0;
              piVar12[3] = 0;
            }
            if (*(int *)(lVar14 + 0x10) < lVar8) break;
            lVar9 = lVar9 + 1;
            lVar11 = lVar11 + 0x18;
          } while (lVar9 < (int)local_98);
        }
        pvVar3 = local_a0;
        iVar5 = (int)lVar9 + -1;
        lVar9 = (long)iVar5;
        piVar12 = (int *)((long)local_a0 + (long)iVar5 * 0x18);
        if (*piVar12 != 3) {
          if (*piVar12 - 1U < 3) {
                    /* try { // try from 00993628 to 0099362f has its CatchHandler @ 00993b2c */
            FUN_01096c14(piVar12);
          }
          *piVar12 = 3;
          *(undefined8 *)((long)pvVar3 + lVar9 * 0x18 + 8) = 0;
          *(undefined8 *)((long)pvVar3 + lVar9 * 0x18 + 0x10) = 0;
        }
        plVar10 = (long *)((long)pvVar3 + lVar9 * 0x18 + 8);
        local_78 = (undefined4 *)&DAT_00286a4e;
        local_70 = CONCAT44(local_70._4_4_,2);
                    /* try { // try from 00993660 to 0099366b has its CatchHandler @ 00993b98 */
        iVar5 = FUN_0070c664(plVar10,&local_78);
        piVar12 = (int *)((long)pvVar3 + lVar9 * 0x18 + 0x10);
        if (iVar5 == *piVar12) {
          local_90 = (undefined4 *)((ulong)local_90 & 0xffffffff00000000);
                    /* try { // try from 00993688 to 00993697 has its CatchHandler @ 00993b5c */
          FUN_008bee48(plVar10,&local_78,&local_90);
                    /* try { // try from 00993698 to 0099369f has its CatchHandler @ 00993b58 */
          FUN_01096c14(&local_90);
                    /* try { // try from 009936a0 to 0099371b has its CatchHandler @ 00993b98 */
          iVar5 = FUN_0070c664(plVar10,&local_78);
          piVar13 = (int *)0x0;
          if (iVar5 != *piVar12) {
            piVar13 = (int *)(*plVar10 + (long)iVar5 * 0x28 + 0x10);
          }
        }
        else {
          piVar13 = (int *)(*plVar10 + (long)iVar5 * 0x28 + 0x10);
        }
        if (*piVar13 != 1) {
          if (*piVar13 - 1U < 3) {
            FUN_01096c14(piVar13);
          }
          *piVar13 = 1;
          *(int **)(piVar13 + 2) = piVar13 + 5;
          piVar13[4] = 0;
          piVar13[5] = 0;
        }
        FUN_0121c350(&local_d0,piVar13 + 2,0,0x7fffffff);
        uStack_d8 = 0;
        local_e0 = (undefined1 *)((long)&uStack_d8 + 4);
                    /* try { // try from 00993724 to 00993737 has its CatchHandler @ 00993b88 */
        iVar5 = FUN_0070c664(param_2,&PTR_s_contactEntries_013ceef8);
        piVar12 = &DAT_0148bbe8;
        if (iVar5 != (int)param_2[1]) {
          piVar12 = (int *)(*param_2 + (long)iVar5 * 0x28 + 0x10);
        }
        plVar10 = (long *)(piVar12 + 2);
        if (*piVar12 != 2) {
          plVar10 = &DAT_0148bbd8;
        }
        lVar9 = plVar10[1];
        if ((int)lVar9 != 0) {
          lVar11 = *plVar10;
          plVar10 = (long *)(lVar11 + 8);
          do {
            plVar1 = plVar10;
            if ((int)plVar10[-1] != 3) {
              plVar1 = &DAT_0148bc00;
            }
                    /* try { // try from 009937b0 to 009937bf has its CatchHandler @ 00993bb4 */
            iVar5 = FUN_0070c664(plVar1,&PTR_s_entryId_013cef38);
            piVar12 = &DAT_0148bbe8;
            if (iVar5 != (int)plVar1[1]) {
              piVar12 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
            }
            piVar13 = piVar12 + 2;
            if (*piVar12 != 1) {
              piVar13 = (int *)&DAT_0148bc10;
            }
            iVar5 = piVar13[2];
            puVar6 = &DAT_002bc31a;
            if (*(undefined4 **)piVar13 != (undefined4 *)0x0) {
              puVar6 = *(undefined4 **)piVar13;
            }
            __s2 = &DAT_002bc31a;
            if (local_d0 != (undefined4 *)0x0) {
              __s2 = local_d0;
            }
            if ((iVar5 == local_c8) &&
               ((iVar5 == 0 || (iVar5 = memcmp(puVar6,__s2,(long)iVar5), iVar5 == 0)))) {
              if ((int)plVar10[-1] != 3) {
                plVar10 = &DAT_0148bc00;
              }
                    /* try { // try from 0099383c to 0099384b has its CatchHandler @ 00993b40 */
              iVar5 = FUN_0070c664(plVar10,&PTR_DAT_013cef58);
              piVar12 = &DAT_0148bbe8;
              if (iVar5 != (int)plVar10[1]) {
                piVar12 = (int *)(*plVar10 + (long)iVar5 * 0x28 + 0x10);
              }
              piVar13 = piVar12 + 2;
              if (*piVar12 != 1) {
                piVar13 = (int *)&DAT_0148bc10;
              }
              local_70 = 0;
              local_90 = &DAT_002bc31a;
              if (*(undefined4 **)piVar13 != (undefined4 *)0x0) {
                local_90 = *(undefined4 **)piVar13;
              }
              local_88 = (void *)CONCAT44(local_88._4_4_,piVar13[2]);
                    /* try { // try from 009938a0 to 009938ab has its CatchHandler @ 00993b30 */
              local_78 = (undefined4 *)((long)&local_70 + 4);
              FUN_01237b7c(&local_78,&local_90);
              FUN_0121e2c4(&local_e0,&local_78,0,0x7fffffff);
              FUN_0121c8d0(&local_78);
              break;
            }
            plVar1 = plVar10 + 2;
            plVar10 = plVar10 + 3;
          } while (plVar1 != (long *)(lVar11 + (long)(int)lVar9 * 0x18));
        }
        local_f0 = (void *)0x0;
        local_e8 = 0;
        local_78 = &DAT_002cc260;
        if (local_b0 != (undefined4 *)0x0) {
          local_78 = local_b0;
        }
        local_70 = CONCAT44(local_70._4_4_,(undefined4)local_a8);
        iVar5 = FUN_0121e728(&local_e0,&local_78,0);
        pvVar3 = local_f0;
        uVar4 = local_e8;
        while (local_90._4_4_ = (undefined4)((ulong)local_90 >> 0x20), iVar5 != 0x7fffffff) {
          local_e8._0_4_ = (int)uVar4;
          local_e8._4_4_ = (int)((ulong)uVar4 >> 0x20);
          local_88 = (void *)(long)iVar5;
          local_90 = (undefined4 *)CONCAT44(local_90._4_4_,5);
          lVar9 = (long)(int)local_e8;
          local_f0 = pvVar3;
          local_e8 = uVar4;
          if ((int)local_e8 == local_e8._4_4_) {
                    /* try { // try from 0099391c to 00993947 has its CatchHandler @ 00993bc8 */
            FUN_008beac4(&local_f0,lVar9,0,&local_90);
          }
          else {
            puVar6 = (undefined4 *)((long)pvVar3 + lVar9 * 0x18);
            *puVar6 = 0;
            FUN_0073ae24(puVar6,&local_90);
            local_e8 = CONCAT44(local_e8._4_4_,(int)local_e8 + 1);
          }
                    /* try { // try from 00993954 to 0099395b has its CatchHandler @ 00993bc4 */
          FUN_01096c14(&local_90);
          local_78 = &DAT_002cc260;
          if (local_b0 != (undefined4 *)0x0) {
            local_78 = local_b0;
          }
          local_70 = CONCAT44(local_70._4_4_,(undefined4)local_a8);
          iVar5 = FUN_0121e728(&local_e0,&local_78,iVar5 + 1);
          pvVar3 = local_f0;
          uVar4 = local_e8;
        }
        local_f0 = (void *)0x0;
        local_e8 = 0;
        local_90 = (undefined4 *)CONCAT44(local_90._4_4_,2);
                    /* try { // try from 009939ac to 009939bb has its CatchHandler @ 00993b74 */
        local_88 = pvVar3;
        local_80 = uVar4;
        FUN_0094f478(param_1 + 2,&local_d0,&local_90);
                    /* try { // try from 009939bc to 009939c3 has its CatchHandler @ 00993b70 */
        FUN_01096c14(&local_90);
        if ((int)local_e8 != 0) {
          iVar5 = (int)local_e8;
          while( true ) {
            iVar5 = iVar5 + -1;
            iVar2 = (int)local_e8 + -1;
            local_e8 = CONCAT44(local_e8._4_4_,iVar2);
                    /* try { // try from 009939e0 to 009939e3 has its CatchHandler @ 00993c18 */
            FUN_01096c14((void *)((long)local_f0 + (long)iVar2 * 0x18));
            if (iVar5 == 0) break;
          }
        }
        if (local_e8._4_4_ != 0) {
          memset(local_f0,0,(long)local_e8._4_4_ * 0x18);
        }
        if (local_f0 != (void *)0x0) {
          operator_delete__(local_f0);
        }
        FUN_0121c8d0(&local_e0);
        FUN_0121c4d4(&local_d0);
        lVar14 = lVar14 + 0x18;
      } while (lVar14 != lVar7);
    }
  }
  FUN_0121c8d0(&local_b0);
  if ((int)local_98 != 0) {
    iVar5 = (int)local_98;
    while( true ) {
      iVar5 = iVar5 + -1;
      iVar2 = (int)local_98 + -1;
      local_98 = CONCAT44(local_98._4_4_,iVar2);
                    /* try { // try from 00993a48 to 00993a4b has its CatchHandler @ 00993b90 */
      FUN_01096c14((void *)((long)local_a0 + (long)iVar2 * 0x18));
      if (iVar5 == 0) break;
    }
  }
  if (local_98._4_4_ != 0) {
    memset(local_a0,0,(long)local_98._4_4_ * 0x18);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  return;
}

