// rea decompile_all
// name: FUN_00d4ef78
// address: 0xd4ef78
// body: available
// range: 0xd4ef78-0xd4f4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d4ef78(long param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  void *pvVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_100;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  int local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined6 local_b4;
  undefined2 uStack_ae;
  undefined6 uStack_ac;
  undefined *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined4 local_80 [2];
  undefined8 *local_78;
  int local_70;
  
  iVar3 = *(int *)(param_1 + 0x18);
  uVar14 = param_1 + 0x23U & 0xfffffffffffffff8;
  if (iVar3 != 0) {
    lVar11 = 0;
    iVar9 = 0;
    iVar8 = 0;
    iVar7 = 0;
    do {
      iVar1 = *(int *)(*(long *)(uVar14 + (long)iVar3 * 8 + -8 + lVar11 * 8) + 0x78);
      if (iVar1 == 2) {
        iVar7 = iVar7 + 1;
      }
      else if (iVar1 == 1) {
        iVar9 = iVar9 + 1;
      }
      else if (iVar1 == 0) {
        iVar8 = iVar8 + 1;
      }
      lVar11 = lVar11 + -1;
    } while (iVar3 + (int)lVar11 != 0);
    if (iVar9 != iVar3) {
      if (iVar8 == 0) {
        local_80[0] = 1;
        if (iVar7 == iVar3) {
          local_80[0] = 2;
        }
      }
      else {
        local_80[0] = 0;
      }
      goto LAB_00d4f038;
    }
  }
  local_80[0] = 1;
LAB_00d4f038:
  FUN_010f910c(&local_78,local_80);
  iVar3 = local_70;
  puVar15 = local_78;
  lVar11 = param_2 + 0x20;
  local_70 = 0;
  local_78 = (undefined8 *)&DAT_002bc31a;
  local_90 = "State";
  local_88 = 5;
  lVar4 = FUN_008ad5b4(lVar11,&local_90);
  local_c0 = (int)puVar15;
  uStack_bc = (undefined4)((ulong)puVar15 >> 0x20);
  local_b8 = iVar3;
  uVar5 = FUN_0121b4a8(&local_c0);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar12 = (void *)(lVar6 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  FUN_010fb424(&local_78,param_1 + 8);
  iVar3 = local_70;
  puVar15 = local_78;
  local_70 = 0;
  local_78 = (undefined8 *)&DAT_002bc31a;
  local_a0 = &DAT_0026dc02;
  local_98 = 4;
  lVar4 = FUN_008ad5b4(lVar11,&local_a0);
  local_c0 = (int)puVar15;
  uStack_bc = (undefined4)((ulong)puVar15 >> 0x20);
  local_b8 = iVar3;
  uVar5 = FUN_0121b4a8(&local_c0);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar12 = (void *)(lVar6 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  local_b4 = 0;
  uStack_bc = 0;
  local_b8 = 0;
  uStack_ae = 0;
  uStack_ac = 0;
  local_c0 = 1;
                    /* try { // try from 00d4f168 to 00d4f16f has its CatchHandler @ 00d4f4fc */
  FUN_0104fb8c(&local_c0,*(undefined8 *)(param_1 + 0x10));
  local_c8 = 0xe;
  local_d0 = "RoleTieBreaker";
  lVar4 = FUN_008ad5b4(lVar11,&local_d0);
  local_70 = local_c0 + -1;
  local_78 = (undefined8 *)((ulong)&local_c0 | 4);
  uVar5 = FUN_0121b4a8(&local_78);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar12 = (void *)(lVar6 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  bVar2 = *(char *)(param_1 + 0x34) != '\0';
  iVar3 = 0x27c07d;
  if (bVar2) {
    iVar3 = 0x275f42;
  }
  uVar10 = 2;
  if (bVar2) {
    uVar10 = 3;
  }
  local_e0 = "UpdateOurOffer";
  local_d8 = 0xe;
  lVar11 = FUN_008ad5b4(lVar11,&local_e0);
  uStack_bc = 0;
  local_c0 = iVar3;
  local_b8 = uVar10;
  uVar5 = FUN_0121b4a8(&local_c0);
  lVar4 = *(long *)(lVar11 + 8);
  *(undefined8 *)(lVar11 + 8) = uVar5;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar12 = (void *)(lVar4 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar16 = 0;
    puVar15 = (undefined8 *)((ulong)&local_c0 | 4);
    do {
      if ((param_3[1] == 0) || (*(long *)(uVar14 + uVar16 * 8) == param_3[1])) {
        local_c0 = 0x2c7351;
        uStack_bc = 0;
        local_b8 = 0xb;
        local_78 = (undefined8 *)FUN_0121b4a8(&local_c0);
                    /* try { // try from 00d4f2d0 to 00d4f2db has its CatchHandler @ 00d4f550 */
        lVar11 = FUN_0122afdc(param_2 + 0x10,&local_78);
        if (*(int *)((long)local_78 + -4) != 0) {
          puVar13 = local_78 + -1;
          iVar3 = FUN_013a0a00(0xffffffff,puVar13);
          if (iVar3 == 1) {
            operator_delete__(puVar13);
          }
        }
        uVar10 = **(undefined4 **)(*(long *)(uVar14 + uVar16 * 8) + 0xd8);
        *puVar15 = 0;
        puVar15[1] = 0;
        *(undefined8 *)((long)puVar15 + 0xe) = 0;
        local_c0 = 1;
                    /* try { // try from 00d4f328 to 00d4f32f has its CatchHandler @ 00d4f538 */
        FUN_0104f834(&local_c0,uVar10);
        local_f0 = "Index";
        local_e8 = 5;
        lVar4 = FUN_008ad5b4(lVar11 + 0x20,&local_f0);
        local_70 = local_c0 + -1;
        local_78 = puVar15;
        uVar5 = FUN_0121b4a8(&local_78);
        lVar6 = *(long *)(lVar4 + 8);
        *(undefined8 *)(lVar4 + 8) = uVar5;
        if (*(int *)(lVar6 + -4) != 0) {
          pvVar12 = (void *)(lVar6 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
          if (iVar3 == 1) {
            operator_delete__(pvVar12);
          }
        }
        lVar4 = *(long *)(uVar14 + uVar16 * 8);
        local_c0 = 0x2be137;
        uStack_bc = 0;
        local_b8 = 9;
        local_78 = (undefined8 *)FUN_0121b4a8(&local_c0);
                    /* try { // try from 00d4f3c4 to 00d4f3ef has its CatchHandler @ 00d4f564 */
        uVar5 = FUN_0122afdc(lVar11 + 0x10,&local_78);
        uStack_108 = param_3[1];
        local_110 = *param_3;
        lVar6 = param_3[2];
        local_100 = lVar6;
        if (lVar6 != 0) {
          FUN_010fbeac(lVar6);
        }
                    /* try { // try from 00d4f3f4 to 00d4f3ff has its CatchHandler @ 00d4f528 */
        FUN_00d4f59c(lVar4 + 0x20,uVar5,&local_110);
        if (lVar6 != 0) {
                    /* try { // try from 00d4f404 to 00d4f40b has its CatchHandler @ 00d4f524 */
          FUN_010fbebc(lVar6);
        }
        if (*(int *)((long)local_78 - 4) != 0) {
          puVar13 = local_78 + -1;
          iVar3 = FUN_013a0a00(0xffffffff,puVar13);
          if (iVar3 == 1) {
            operator_delete__(puVar13);
          }
        }
        if (*(char *)((long)param_3 + 1) == '\0') {
          lVar4 = *(long *)(*(long *)(uVar14 + uVar16 * 8) + 0xd8);
          local_c0 = 0x2a329a;
          uStack_bc = 0;
          local_b8 = 10;
          local_78 = (undefined8 *)FUN_0121b4a8(&local_c0);
                    /* try { // try from 00d4f464 to 00d4f48f has its CatchHandler @ 00d4f520 */
          uVar5 = FUN_0122afdc(lVar11 + 0x10,&local_78);
          lVar11 = param_3[2];
          if (lVar11 != 0) {
            FUN_010fbeac(lVar11);
          }
                    /* try { // try from 00d4f494 to 00d4f49b has its CatchHandler @ 00d4f514 */
          FUN_00d4fb14(lVar4 + 0xd8,uVar5);
          if (lVar11 != 0) {
                    /* try { // try from 00d4f4a0 to 00d4f4a7 has its CatchHandler @ 00d4f510 */
            FUN_010fbebc(lVar11);
          }
          if (*(int *)((long)local_78 - 4) != 0) {
            puVar13 = local_78 + -1;
            iVar3 = FUN_013a0a00(0xffffffff,puVar13);
            if (iVar3 == 1) {
              operator_delete__(puVar13);
            }
          }
        }
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 != *(uint *)(param_1 + 0x18));
  }
  return param_2;
}

